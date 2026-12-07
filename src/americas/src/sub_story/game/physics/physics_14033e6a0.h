#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#define s_14033f050_0 s_1400016d0_33
#define s_14033f050_34 s_1400016d0_33
#define s_14033ff50_34 s_1400016d0_33
#define s_1403402f0_1 s_1400016d0_33
#define s_14033f050_36 s_140161050_32
#define s_14033e6a0_32 s_140001830_35
#define s_14033e820_32 s_140001550_32
#define s_14033e820_34 s_1401506a0_32
#define s_14033e820_35 s_140003a10_33
#define s_14033e820_36 s_140064630_40
#define s_14033e820_37 s_140003a10_33
#define s_14033e820_39 s_1400095a0_32
#define s_14033e820_40 s_140003a10_33
#define s_14033e820_41 s_140003a10_33
#define s_14033e820_42 s_1400095e0_35
#define s_14033e820_43 s_140003a10_33
#define s_14033e820_44 s_140003a10_33
#define s_14033e820_45 s_140003a10_33
#define s_14033e820_46 s_140003a10_33
#define s_14033e820_47 s_1400095e0_35
#define s_14033e820_48 s_140003a10_33
#define s_14033e820_49 s_140003a10_33
#define s_14033e820_50 s_140003a10_33
#define s_14033e820_51 s_140003a10_33
#define s_14033e820_52 s_140003a10_33
#define s_14033e820_53 s_140038110_0
#define s_14033e820_54 s_140003a10_33
#define s_14033e820_55 s_140003a10_33
#define s_14033e820_56 s_140003a10_33
#define s_14033e820_57 s_140003a10_33
#define s_14033e820_58 s_140096f50_160
#define s_14033e820_59 s_140003a10_33
#define s_14033f050_32 s_140001550_32
#define s_14033f050_33 s_14003be70_32
#define s_14033f050_37 s_14032f930_16
#define s_14033f050_38 s_14032f930_16
#define s_14033f050_43 s_1400019e0_34
#define s_14033f050_50 s_1400065c0_32
#define s_14033ff50_32 s_14003be70_32
#define s_14033ff50_33 s_140002320_36
#define s_14033ff50_35 s_14003cf60_32
#define s_1403402f0_0 s_140340180_0
#define s_140340180_32 s_14003be70_32
#define s_140340180_33 s_140001440_32
#define s_1403402f0_33 s_140340180_34
#define s_1403402f0_34 s_140340180_35
#define s_140340180_36 s_1400364b0_33
#define s_1403402f0_32 s_140051d40_34

#define FD_SLOTS_class_14650fd50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650fd50_vtbl { FD_SLOTS_class_14650fd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650fd50_vtbl) == 32, "");
#define FD_SLOTS_class_1466e27b0 FD_SLOTS_class_1466e2c20
struct class_1466e27b0_vtbl { FD_SLOTS_class_1466e27b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e27b0_vtbl) == 1128, "");
#define FD_FIELDS_class_14650fd50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8;
struct class_14650fd50 { union { struct class_14650fd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650fd50 
#ifdef __cplusplus
struct class_14650fd50 * ctor(); struct class_14650fd50 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650fd50) == 33, "");
#define FD_FIELDS_class_1466e27b0 FD_FIELDS_class_1466e2c20
struct class_1466e27b0 { union { struct class_1466e27b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e27b0 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); int8_t vf2(struct s_1426dd700_1 *a2); struct class_1466e27b0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5, uint64_t a6); struct class_1466e27b0 * vf1(); uint64_t vf61();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e27b0) == 1640, "");
struct s_14033e820_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e820_33) == 40, "");
struct s_14033e820_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[22];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e820_38) == 207, "");
struct s_14033f050_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_35) == 24, "");
struct s_14033f050_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_39) == 48, "");
struct s_14033f050_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_40) == 40, "");
struct s_14033f050_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_41) == 156, "");
struct s_14033f050_42 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_42) == 156, "");
struct s_14033f050_44 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_44) == 160, "");
struct s_14033f050_45 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_45) == 160, "");
struct s_14033f050_46 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4994];
    uint8_t f0x138b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_46) == 5004, "");
struct s_14033f050_47 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[4985];
            uint8_t f0x138b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_47) == 5004, "");
struct s_14033f050_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[138];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_48) == 160, "");
struct s_14033f050_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f050_49) == 160, "");
struct s_14033ff50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[220];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[120];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ff50_0) == 377, "");
struct s_140340180_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[1];
            uint8_t f0x22_8;
            uint8_t _pad_0x23[9];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340180_0) == 48, "");
struct s_140340180_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340180_34) == 24, "");
struct s_140340180_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[360];
            uint8_t f0x168_8;
            uint8_t _pad_0x169[1];
            uint8_t f0x16a_8;
            uint8_t _pad_0x16b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[360];
            uint32_t f0x168_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340180_35) == 364, "");

struct class_1462e6510;
struct class_14651c380;
struct s_1400016d0_33;
struct s_14033ff50_0;
struct s_140340180_0;
struct s_140340180_0;
struct s_1400016d0_33;

extern const uint8_t g_1466e3090[];

int32_t sub_14033f050(struct s_14033f050_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint64_t sub_14033ff50(struct s_14033ff50_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_140340180(struct s_140340180_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1403402f0(struct s_1403402f0_0 *a1, struct s_1403402f0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
