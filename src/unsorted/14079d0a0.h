#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079d0a0_0 s_1400016d0_33
#define s_14079d0a0_32 s_140001550_32
#define s_14079d0a0_33 s_140090e10_37
#define s_14079d0a0_35 s_1400019e0_34
#define s_14079d0a0_36 s_140003a10_33
#define s_14079d0a0_37 s_14001b020_1
#define s_14079d0a0_38 s_14025f410_34
#define s_14079d0a0_39 s_1400c87d0_33
#define s_14079d0a0_40 s_14040ca90_36
#define s_14079d0a0_41 s_14003aff0_32
#define s_14079d0a0_42 s_14000e570_37
#define s_14079d0a0_43 s_140001440_32
#define s_14079d0a0_44 s_14000e570_37
#define s_14079d0a0_45 s_140001440_32
#define s_14079d0a0_46 s_14000e570_37
#define s_14079d0a0_47 s_140096250_33

struct s_14079d0a0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d0a0_34) == 48, "");

struct s_1400016d0_33;

extern v128_t g_147f0e050;
extern uint32_t g_147f0e08c;
extern uint8_t g_147f4aca8[];
extern uint64_t g_147f4acb0;

int32_t sub_14079d0a0(struct s_14079d0a0_0 *a1, void *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
