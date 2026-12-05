#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b38070_0 s_140950df0_0
#define s_140b38070_1 s_140001550_33
#define s_140b38070_32 s_14000b830_32

struct s_140b38070_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38070_2) == 49, "");

struct s_140950df0_0;
struct s_140001550_33;
struct s_140b38070_2;

int32_t sub_140b38070(struct s_140b38070_0 *a1, struct s_140b38070_1 *a2, struct s_140b38070_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
