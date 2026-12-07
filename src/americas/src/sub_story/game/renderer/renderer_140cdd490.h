#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdd490_32 s_140001440_34
#define s_140cdd490_33 s_14003cf60_32
#define s_140cdd510_32 s_140001440_34

struct s_140cdd490_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd490_0) == 77, "");
struct s_140cdd510_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[384];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd510_0) == 436, "");

struct s_140cdd490_0;
struct s_140cdd510_0;

void sub_140cdd490(struct s_140cdd490_0 *a1);
void sub_140cdd510(struct s_140cdd510_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
