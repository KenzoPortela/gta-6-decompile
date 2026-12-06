#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4b6d0_0 s_140369a80_0
#define s_140c4b6d0_32 s_140001550_32
#define s_140c4b6d0_33 s_140003a10_33
#define s_140c4b6d0_35 s_140003a10_33
#define s_140c4b6d0_36 s_140003a10_33
#define s_140c4b6d0_37 s_140003a10_33
#define s_140c4b6d0_38 s_140003a10_33

struct s_140c4b6d0_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[40];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b6d0_34) == 4828, "");

struct s_140369a80_0;

int8_t sub_140c4b6c0(struct s_140c4b6d0_0 *a1);
int8_t sub_140c4b6d0(struct s_140c4b6d0_0 *a1);

#ifdef __cplusplus
}
#endif
