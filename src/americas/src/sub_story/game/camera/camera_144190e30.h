#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144190e30_32 s_1400016d0_33
#define s_1441914e0_32 s_1400016d0_33
#define s_1441914e0_33 s_1400016d0_33
#define s_1441926e0_34 s_1400016d0_33
#define s_144191580_35 s_144190b60_1
#define s_144191060_32 s_14005feb0_0
#define s_144191060_33 s_14000bb80_34
#define s_144191060_34 s_140188910_0
#define s_1441914e0_34 s_1404d4da0_42
#define s_144191580_33 s_14000b0e0_35
#define s_144191580_34 s_14000b0e0_35
#define s_144191580_36 s_14000bb80_34
#define s_144191580_37 s_1400dd220_37
#define s_144191580_38 s_140001830_35
#define s_144191580_39 s_140068c00_35
#define s_1441926e0_32 s_140001440_32
#define s_1441926e0_33 s_1405eb640_33
#define s_14138ba40_0 s_1400016d0_33
#define s_144174710_0 s_1400016d0_33

struct s_144191350_32 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[476];
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144191350_32) == 584, "");
struct s_144191580_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[44];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144191580_32) == 80, "");
#define s_1441914e0_0 class_1465af530
#define s_144191580_0 class_1465af530
#define s_144191f20_0 class_1465af530

struct class_1465af530;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1441914e0(struct class_1465af530 *a1);
int32_t sub_144191580(struct class_1465af530 *a1, struct s_144174710_0 *a2, void *a3);
void sub_144191eb0(struct s_14138ba40_0 *a1, void *a2, void *a3);
int8_t sub_144191f20(struct class_1465af530 *a1);
void *sub_1441926e0(struct s_14138ba40_0 *a1);

#ifdef __cplusplus
}
#endif
