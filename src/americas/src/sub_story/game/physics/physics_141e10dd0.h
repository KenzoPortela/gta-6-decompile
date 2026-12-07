#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e10dd0_1 s_1400016d0_33
#define s_141e10dd0_32 s_140001550_32
#define s_141e10dd0_35 s_140003a10_33
#define s_141e10dd0_36 s_140003fc0_33
#define s_141e10dd0_37 s_140003a10_33
#define s_141e10dd0_38 s_1400019e0_34

#define FD_SLOTS_class_146398538 \
    fn_t vf0_deleting_dtor;
struct class_146398538_vtbl { FD_SLOTS_class_146398538 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398538_vtbl) == 8, "");
#define FD_FIELDS_class_146398538 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[264]; \
            uint64_t f0x140_64; \
            uint8_t _pad_0x148[16]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[20]; \
            uint64_t f0x170_64; \
            uint16_t f0x178_16; \
            uint8_t _pad_0x17a[6]; \
            uint64_t f0x180_64;  \
            uint8_t _pad_0x188[40]; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint8_t _pad_0x1b8[2096]; \
            uint16_t f0x9e8_16; \
            uint8_t _pad_0x9ea[6]; \
            uint64_t f0x9f0_64;  \
            uint8_t _pad_0x9f8[40]; \
            uint32_t f0xa20_32; \
            uint32_t f0xa24_32; \
            uint8_t _pad_0xa28[2416]; \
            uint16_t f0x1398_16; \
            uint8_t _pad_0x139a[102]; \
            uint32_t f0x1400_32; \
            uint8_t _pad_0x1404[20]; \
            uint64_t f0x1418_64; \
            uint64_t f0x1420_64; \
            uint8_t _pad_0x1428[16]; \
            uint8_t f0x1438_8; \
            uint8_t _pad_0x1439[7]; \
            uint8_t f0x1440_8; \
            uint8_t _pad_0x1441[23]; \
            uint8_t f0x1458_8; \
            uint8_t _pad_0x1459[23]; \
            uint8_t f0x1470_8; \
            uint8_t _pad_0x1471[23]; \
            uint32_t f0x1488_32; \
            uint8_t _pad_0x148c[20]; \
            uint32_t f0x14a0_32; \
            uint8_t _pad_0x14a4[20]; \
            uint32_t f0x14b8_32; \
            uint8_t _pad_0x14bc[20]; \
            uint32_t f0x14d0_32; \
            uint8_t _pad_0x14d4[20]; \
            uint8_t f0x14e8_8; \
            uint8_t _pad_0x14e9[23]; \
            uint8_t f0x1500_8; \
            uint8_t _pad_0x1501[23]; \
            uint8_t f0x1518_8; \
            uint8_t _pad_0x1519[23]; \
            uint8_t f0x1530_8; \
            uint8_t _pad_0x1531[23]; \
            uint8_t f0x1548_8; \
            uint8_t _pad_0x1549[23]; \
            uint8_t f0x1560_8; \
            uint8_t _pad_0x1561[23]; \
            uint8_t f0x1578_8; \
            uint8_t _pad_0x1579[23]; \
            uint8_t f0x1590_8; \
            uint8_t _pad_0x1591[7]; \
            uint8_t f0x1598_8; \
            uint8_t _pad_0x1599[23]; \
            uint16_t f0x15b0_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[424]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[2152]; \
            uint64_t f0xa20_64; \
        }; \
    };
struct class_146398538 { union { struct class_146398538_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398538 
#ifdef __cplusplus
struct class_146398538 * ctor(); struct class_146398538 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398538) == 5554, "");
#define s_141e10dd0_33 class_146628a10
#define s_141e10dd0_34 class_146628a10

struct class_146399310;
struct s_1400016d0_33;

extern const uint8_t g_146399310[];
extern uint64_t g_149296ea8;
extern uint64_t g_1492977c8;


#ifdef __cplusplus
}
#endif
