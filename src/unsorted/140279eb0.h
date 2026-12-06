#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465f4800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1465f4800_vtbl { FD_SLOTS_class_1465f4800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4800_vtbl) == 176, "");
#define FD_FIELDS_class_1465f4800 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[4768]; \
            uint32_t f0x12d0_32; \
            uint8_t _pad_0x12d4[532]; \
            uint32_t f0x14e8_32; \
            uint8_t _pad_0x14ec[4]; \
            uint64_t f0x14f0_64; \
            uint32_t f0x14f8_32; \
            uint8_t _pad_0x14fc[4]; \
            uint64_t f0x1500_64; \
            uint64_t f0x1508_64; \
            uint8_t _pad_0x1510[8]; \
            uint64_t f0x1518_64; \
            uint64_t f0x1520_64; \
            uint64_t f0x1528_64; \
            uint32_t f0x1530_32; \
            uint8_t _pad_0x1534[8]; \
            uint32_t f0x153c_32; \
            uint8_t f0x1540_8; \
            uint8_t _pad_0x1541[3]; \
            uint32_t f0x1544_32; \
            uint32_t f0x1548_32; \
            uint32_t f0x154c_32; \
            uint32_t f0x1550_32; \
            uint8_t f0x1554_8; \
            uint8_t f0x1555_8; \
            uint8_t _pad_0x1556[2]; \
            uint8_t f0x1558_8; \
            uint8_t _pad_0x1559[3]; \
            uint32_t f0x155c_32; \
            uint32_t f0x1560_32; \
            uint32_t f0x1564_32; \
            uint32_t f0x1568_32; \
            uint32_t f0x156c_32; \
            uint8_t f0x1570_8; \
            uint8_t _pad_0x1571[95]; \
            uint32_t f0x15d0_32; \
            uint32_t f0x15d4_32; \
            uint64_t f0x15d8_64;  \
            uint8_t _pad_0x15e0[80]; \
            uint32_t f0x1630_32; \
            uint32_t f0x1634_32; \
            uint64_t f0x1638_64;  \
            uint8_t _pad_0x1640[32]; \
            uint32_t f0x1660_32; \
            uint32_t f0x1664_32; \
            uint8_t _pad_0x1668[12296]; \
            uint64_t f0x4670_64; \
            uint32_t f0x4678_32; \
            uint8_t _pad_0x467c[4]; \
            uint64_t f0x4680_64; \
            uint64_t f0x4688_64; \
            uint8_t _pad_0x4690[231272]; \
            uint8_t f0x3cdf8_8; \
            uint8_t f0x3cdf9_8; \
            uint8_t f0x3cdfa_8; \
            uint8_t f0x3cdfb_8; \
            uint8_t f0x3cdfc_8; \
            uint8_t f0x3cdfd_8; \
            uint8_t _pad_0x3cdfe[18]; \
            uint8_t f0x3ce10_8; \
            uint8_t _pad_0x3ce11[3]; \
            uint64_t f0x3ce14_64; \
            uint16_t f0x3ce1c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
            uint8_t _pad1_0x28[5420]; \
            uint16_t f0x1554_16; \
            uint8_t _pad1_0x1556[2]; \
            uint16_t f0x1558_16; \
            uint8_t _pad1_0x155a[243871]; \
            uint32_t f0x3cdf9_32; \
            uint8_t _pad1_0x3cdfd[19]; \
            uint16_t f0x3ce10_16; \
        }; \
    };
struct class_1465f4800 { union { struct class_1465f4800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4800 
#ifdef __cplusplus
int32_t sub_1458fbaa0(void *a2); int32_t vf20(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1465f4800 * ctor(); struct class_1465f4800 * deleting_dtor(uint32_t a2); struct s_14007b980_0 * sub_14180e380(void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6); void dtor(); void vf2(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4800) == 249374, "");
struct s_140279eb0_32 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
    uint8_t _pad_0x678[340];
    uint32_t f0x7cc_32;
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[16];
    uint32_t f0x7e4_32;
    uint32_t f0x7e8_32;
    uint8_t _pad_0x7ec[23];
    uint8_t f0x803_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279eb0_32) == 2052, "");

struct class_1465f4800;

extern uint8_t g_149ae9a80[];

void class_1465f4800__vf21(struct class_1465f4800 *self);

#ifdef __cplusplus
}
#endif
