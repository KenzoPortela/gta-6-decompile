#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#define s_140090310_33 s_140001140_32
#define s_140090310_34 s_140051d40_34
#define s_140090310_35 s_140051d40_35

#define FD_SLOTS_class_14651faf0 FD_SLOTS_class_14633ab10
struct class_14651faf0_vtbl { FD_SLOTS_class_14651faf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651faf0_vtbl) == 32, "");
#define FD_SLOTS_class_14653df10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14653df10_vtbl { FD_SLOTS_class_14653df10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653df10_vtbl) == 40, "");
#define FD_FIELDS_class_14651faf0 FD_FIELDS_class_14633ab10
struct class_14651faf0 { union { struct class_14651faf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651faf0 
#ifdef __cplusplus
void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651faf0) == 38, "");
#define FD_FIELDS_class_14653df10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[328]; \
            uint64_t f0x160_64;  \
            uint8_t _pad_0x168[328]; \
            uint64_t f0x2b0_64;  \
            uint8_t _pad_0x2b8[328]; \
            uint64_t f0x400_64;  \
            uint8_t _pad_0x408[328]; \
            uint64_t f0x550_64;  \
            uint8_t _pad_0x558[328]; \
            uint64_t f0x6a0_64;  \
            uint8_t _pad_0x6a8[328]; \
            uint64_t f0x7f0_64;  \
            uint8_t _pad_0x7f8[328]; \
            uint64_t f0x940_64;  \
            uint8_t _pad_0x948[328]; \
            uint64_t f0xa90_64;  \
            uint8_t _pad_0xa98[328]; \
            uint64_t f0xbe0_64;  \
            uint8_t _pad_0xbe8[328]; \
            uint64_t f0xd30_64;  \
            uint8_t _pad_0xd38[328]; \
            uint64_t f0xe80_64;  \
            uint8_t _pad_0xe88[328]; \
            uint64_t f0xfd0_64;  \
            uint8_t _pad_0xfd8[328]; \
            uint64_t f0x1120_64;  \
            uint8_t _pad_0x1128[408]; \
            uint32_t f0x12c0_32; \
            uint32_t f0x12c4_32; \
            uint8_t _pad_0x12c8[4]; \
            uint16_t f0x12cc_16; \
            uint8_t _pad_0x12ce[2]; \
            uint64_t f0x12d0_64; \
            uint64_t f0x12d8_64; \
            uint64_t f0x12e0_64; \
            uint64_t f0x12e8_64; \
            uint64_t f0x12f0_64; \
            uint64_t f0x12f8_64; \
            uint64_t f0x1300_64; \
            uint64_t f0x1308_64; \
            uint64_t f0x1310_64; \
            uint64_t f0x1318_64; \
            uint64_t f0x1320_64; \
            uint64_t f0x1328_64; \
            uint64_t f0x1330_64; \
            uint64_t f0x1338_64; \
            uint64_t f0x1340_64;  \
            uint64_t f0x1348_64;  \
            uint8_t _pad_0x1350[32]; \
            uint32_t f0x1370_32; \
            uint8_t _pad_0x1374[4]; \
            uint64_t f0x1378_64;  \
            uint8_t _pad_0x1380[40]; \
            uint32_t f0x13a8_32; \
            uint32_t f0x13ac_32; \
            uint8_t _pad_0x13b0[336]; \
            uint64_t f0x1500_64;  \
            uint8_t _pad_0x1508[32]; \
            uint32_t f0x1528_32; \
            uint8_t _pad_0x152c[4]; \
            uint64_t f0x1530_64;  \
            uint8_t _pad_0x1538[40]; \
            uint32_t f0x1560_32; \
            uint32_t f0x1564_32; \
            uint8_t _pad_0x1568[336]; \
            uint64_t f0x16b8_64;  \
            uint8_t _pad_0x16c0[32]; \
            uint32_t f0x16e0_32; \
            uint8_t _pad_0x16e4[4]; \
            uint64_t f0x16e8_64;  \
            uint8_t _pad_0x16f0[40]; \
            uint32_t f0x1718_32; \
            uint32_t f0x171c_32; \
            uint8_t _pad_0x1720[464]; \
            uint8_t f0x18f0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4788]; \
            uint64_t f0x12c4_64; \
            uint8_t _pad1_0x12cc[1]; \
            uint8_t f0x12cd_8; \
            uint8_t _pad1_0x12ce[218]; \
            uint64_t f0x13a8_64; \
            uint8_t _pad1_0x13b0[432]; \
            uint64_t f0x1560_64; \
            uint8_t _pad1_0x1568[432]; \
            uint64_t f0x1718_64; \
        }; \
    };
struct class_14653df10 { union { struct class_14653df10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653df10 
#ifdef __cplusplus
struct class_14653df10 * ctor(); struct class_14653df10 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf1(uint64_t x1); void sub_1408a04b0(uint32_t a2); void sub_1408a04c0(); void sub_14098c690(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653df10) == 6385, "");
struct s_140090310_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[340];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090310_32) == 472, "");

struct class_14651faf0;


#ifdef __cplusplus
}
#endif
