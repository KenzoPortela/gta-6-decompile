#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f93640_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93640_0) == 96, "");
struct s_140f93780_0 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93780_0) == 88, "");

struct s_140f93640_0;
struct s_140f93780_0;

void sub_140f93160(void *a1, uint32_t a2, struct s_140f93640_0 *a3);
void sub_140f93640(struct s_140f93640_0 *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6);
void sub_140f93780(struct s_140f93780_0 *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
