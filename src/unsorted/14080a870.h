#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080a870_32 s_140001550_32
#define s_14080a870_33 s_14005bce0_47
#define s_14080a870_34 s_140003a10_33
#define s_14080a870_36 s_1404184a0_51
#define s_14080a870_37 s_140003a10_33
#define s_14080a870_38 s_14005bce0_43
#define s_14080a870_40 s_140006130_32
#define s_14080a870_41 s_140003a10_33

struct s_14080a870_35 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[1040];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a870_35) == 5128, "");
struct s_14080a870_39 {
    uint8_t _pad_0x0[297];
    uint8_t f0x129_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a870_39) == 298, "");
#define s_14080a870_0 class_14653e240

#define s_14080a870_0 class_14653e240
struct class_14653e240;

extern uint8_t g_1492514a8[];

uint64_t sub_14080a870(struct s_14080a870_0 *a1);

#ifdef __cplusplus
}
#endif
