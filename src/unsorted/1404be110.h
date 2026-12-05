#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404be280_32 s_14003eee0_32
#define s_1404be330_32 s_14003eee0_32
#define s_140894350_0 s_140893b00_2

struct s_1404be280_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[244];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be280_0) == 261, "");
struct s_1404be330_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[244];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be330_0) == 261, "");

struct s_1404be280_0;
struct s_1404be330_0;
struct s_140893b00_2;
struct s_140893b00_2;

extern uint8_t g_14a9f48e0[];

void sub_1404be110(void *a1, uint32_t a2);
void sub_1404be280(struct s_1404be280_0 *a1, struct s_140893b00_2 *a2, uint64_t a3);
void sub_1404be330(struct s_1404be330_0 *a1, struct s_140894350_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
