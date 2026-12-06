#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb5d10_0 s_14044b290_0
#define s_140fb4030_32 s_1400262f0_0
#define s_140fb4030_33 s_1400262f0_0
#define s_140fb4270_32 s_1401808c0_33
#define s_140fb4380_32 s_1400095e0_32
#define s_140fb4380_34 s_1400ca9a0_35
#define s_140fb4380_35 s_140052c00_37
#define s_140fb4380_36 s_140150ff0_33
#define s_140fb4380_39 s_140057810_32
#define s_140fb4380_40 s_1402d6d20_33
#define s_140fb4380_41 s_1401fc5c0_39
#define s_140fb4380_42 s_1402ad380_34
#define s_140fb4bd0_0 s_14078c060_32
#define s_140fb4d60_2 s_140fb4bd0_0
#define s_140fb4bf0_33 s_1400095e0_32
#define s_140fb4c70_32 s_1400262f0_0
#define s_140fb4c70_33 s_140dddf80_33
#define s_140fb4d60_1 s_140003fc0_0
#define s_140fb4d60_32 s_14006eb50_1
#define s_140fb4d60_33 s_140001550_33
#define s_140fb4d60_36 s_140001140_32
#define s_140fb4d60_37 s_1401fc5c0_39
#define s_140fb4d60_38 s_14010f240_37
#define s_140fb5140_32 s_1403ad360_35
#define s_140fb53d0_32 s_1400262f0_0
#define s_140fb53d0_33 s_14026b040_34
#define s_140fb5470_32 s_140032130_34
#define s_140fb5470_33 s_14019d290_2
#define s_140fb55b0_32 s_140073030_34
#define s_140fb5800_0 s_140006c10_32
#define s_140fb5810_32 s_140026960_0
#define s_140fb5810_33 s_14049fe10_0
#define s_140fb5b20_0 s_140fb5920_32
#define s_140fb59d0_32 s_1400027a0_34
#define s_140fb5aa0_32 s_1401506a0_32
#define s_140fb5b20_32 s_140073030_34
#define s_140fb5c30_1 s_140fb5c30_0
#define s_140fb5d10_1 s_1400095e0_32
#define s_140fb5f80_32 s_1400262f0_0
#define s_140fb5f80_33 s_1400262f0_0
#define s_140fb60b0_0 s_140245e50_32
#define s_140fb60b0_32 s_1400277e0_0
#define s_14044b290_0 s_140054850_0

#define FD_SLOTS_class_146351d00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146351d00_vtbl { FD_SLOTS_class_146351d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351d00_vtbl) == 48, "");
#define FD_FIELDS_class_146351d00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_146351d00 { union { struct class_146351d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351d00 
#ifdef __cplusplus
struct class_146351d00 * ctor(); struct class_146351d00 * deleting_dtor(uint32_t a2); struct class_146351d00 * vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351d00) == 40, "");
struct s_140fb41b0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[156];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb41b0_0) == 245, "");
struct s_140fb4380_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[120];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4380_0) == 264, "");
struct s_140fb4380_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4380_33) == 36, "");
struct s_140fb4380_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4380_37) == 16, "");
struct s_140fb4380_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4380_38) == 25, "");
struct s_140fb4bf0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[49];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[222];
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4bf0_32) == 378, "");
struct s_140fb4d60_34 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4d60_34) == 128, "");
struct s_140fb4d60_35 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4d60_35) == 40, "");
struct s_140fb5500_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb5500_0) == 20, "");
struct s_140fb55b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[8];
            uint8_t f0x2a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb55b0_0) == 43, "");
struct s_140fb55b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb55b0_33) == 264, "");
struct s_140fb5810_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb5810_0) == 16, "");
struct s_140fb5920_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[46];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[46];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[46];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb5920_32) == 210, "");
struct s_140fb5c30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb5c30_0) == 72, "");
#define s_140fb4d60_39 class_146351d00
#define s_140fb50d0_0 class_146351d00
#define s_140fb50d0_1 class_146351d00

struct class_146351d00;
struct class_1463697b0;
struct s_1400bf7d0_0;
struct s_140fb41b0_0;
struct s_140fb4380_0;
struct s_14078c060_32;
struct s_140003fc0_0;
struct s_14078c060_32;
#define s_140fb50d0_0 class_146351d00
struct class_146351d00;
#define s_140fb50d0_1 class_146351d00
struct class_146351d00;
struct s_140fb5500_0;
struct s_140fb55b0_0;
struct s_140006c10_32;
struct s_140fb5810_0;
struct s_140fb5920_32;
struct s_140fb5c30_0;
struct s_140fb5c30_0;
struct s_140054850_0;
struct s_1400095e0_32;
struct s_140245e50_32;

extern const uint8_t g_146351d00[];
extern uint64_t g_14926ab90;
extern uint64_t g_1492751a8;
extern uint8_t g_1492751b0[];
extern uint8_t g_14a4a0398;

void sub_140fb4030(void);
void sub_140fb41b0(struct s_140fb41b0_0 *a1);
void sub_140fb4270(void *a1);
void sub_140fb4380(struct s_140fb4380_0 *a1);
int8_t sub_140fb4bd0(struct s_140fb4bd0_0 *a1);
int32_t sub_140fb4bf0(uint64_t a1);
void *sub_140fb4c70(uint64_t a1);
void sub_140fb4d60(void *a1, struct s_140fb4d60_1 *a2, struct s_140fb4d60_2 *a3, void *a4);
int8_t sub_140fb50d0(struct s_140fb50d0_0 *a1, struct s_140fb50d0_1 *a2);
uint64_t sub_140fb5140(uint16_t a1, int32_t a2);
void *sub_140fb53d0(uint64_t a1);
uint64_t sub_140fb5470(void);
int8_t sub_140fb5500(struct s_140fb5500_0 *a1);
int8_t sub_140fb55b0(struct s_140fb55b0_0 *a1);
void sub_140fb5800(struct s_140fb5800_0 *a1, void *a2);
int32_t sub_140fb5810(struct s_140fb5810_0 *a1);
int32_t sub_140fb5870(struct s_1400bf7d0_0 *a1, uint16_t a2);
void sub_140fb5920(void);
void *sub_140fb5aa0(void *a1, uint32_t a2);
void sub_140fb5b20(struct s_140fb5b20_0 *a1);
struct s_140fb5c30_0 *sub_140fb5c30(struct s_140fb5c30_0 *a1, struct s_140fb5c30_1 *a2);
void sub_140fb5d10(struct s_140fb5d10_0 *a1, struct s_140fb5d10_1 *a2);
void sub_140fb5f80(void);
void sub_140fb60b0(struct s_140fb60b0_0 *a1);

#ifdef __cplusplus
}
#endif
