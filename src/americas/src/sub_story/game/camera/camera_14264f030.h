#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_14264f330_0 s_14264f030_0
#define s_14264f7f0_0 s_14264f030_0
#define s_14264fb70_0 s_14264f030_0
#define s_14264ff10_0 s_14264f030_0
#define s_14264ffc0_0 s_14264f030_0
#define s_14264f0f0_0 s_1401506a0_32
#define s_14264f630_0 s_14264f230_0
#define s_14264fe70_0 s_14264f230_0
#define s_14264f230_1 s_1400f9050_37
#define s_14264f330_32 s_140001440_34
#define s_14264f330_33 s_140001440_34
#define s_14264f330_34 s_140001440_34
#define s_14264f330_35 s_140001440_34
#define s_14264f760_0 s_14239b070_1
#define s_14264f8e0_0 s_1408abac0_1
#define s_14264f9c0_0 s_1400554e0_0
#define s_14264fe40_0 s_14264f9c0_0
#define s_14264f9c0_3 s_14010ff10_33
#define s_14264f9c0_32 s_1420fd670_0

#define FD_SLOTS_class_146206ba0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146206ba0_vtbl { FD_SLOTS_class_146206ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146206ba0_vtbl) == 1128, "");
#define FD_SLOTS_class_146207010 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146207010_vtbl { FD_SLOTS_class_146207010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207010_vtbl) == 1128, "");
#define FD_FIELDS_class_146206ba0 FD_FIELDS_class_14620d720
struct class_146206ba0 { union { struct class_146206ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146206ba0 
#ifdef __cplusplus
struct class_146206ba0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146206ba0) == 1640, "");
#define FD_FIELDS_class_146207010 FD_FIELDS_class_14620d720
struct class_146207010 { union { struct class_146207010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207010 
#ifdef __cplusplus
struct class_146207010 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207010) == 1640, "");
struct s_14264f030_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[6];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[43];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[4];
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint64_t f0xb4_64;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint16_t f0x38_16;
            uint8_t _pad1_0x3a[6];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[20];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[68];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[20];
            uint64_t f0xbc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264f030_0) == 196, "");
struct s_14264f230_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[27];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264f230_0) == 40, "");
struct s_14264f650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[96];
            uint64_t f0xa4_64;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264f650_0) == 180, "");

struct class_146206ba0;
struct class_146207010;
struct s_14264f030_0;
struct s_1401506a0_32;
struct s_14264f230_0;
struct s_1400f9050_37;
struct s_14264f030_0;
struct s_14264f230_0;
struct s_14264f650_0;
struct s_14239b070_1;
struct s_14264f030_0;
struct s_1408abac0_1;
struct s_1400554e0_0;
struct s_14010ff10_33;
struct s_14264f030_0;
struct s_1400554e0_0;
struct s_14264f230_0;
struct s_14264f030_0;
struct s_14264f030_0;

extern const uint8_t g_146206ba0[];
extern const uint8_t g_146207010[];
extern const uint8_t g_146208130[];
extern uint8_t g_147f563b0;

void sub_14264f030(struct s_14264f030_0 *a1);
void sub_14264f0f0(struct s_14264f0f0_0 *a1);
void sub_14264f150(uint32_t a1, uint32_t a2);
void sub_14264f1b0(void);
void sub_14264f1e0(void *a1);
int32_t sub_14264f210(uint32_t a1);
void sub_14264f230(struct s_14264f230_0 *a1, struct s_14264f230_1 *a2, void *a3, uint32_t a4);
void sub_14264f330(struct s_14264f330_0 *a1, uint32_t a2);
void sub_14264f630(struct s_14264f630_0 *a1, uint32_t a2);
void sub_14264f650(struct s_14264f650_0 *a1);
void sub_14264f730(void *a1);
uint64_t sub_14264f760(struct s_14264f760_0 *a1, uint64_t a2);
int32_t sub_14264f7d0(uint8_t a1);
void sub_14264f7f0(struct s_14264f7f0_0 *a1);
double sub_14264f8e0(struct s_14264f8e0_0 *a1);
void sub_14264f950(void *a1);
int32_t sub_14264f970(int8_t a1, uint32_t a2);
void sub_14264f9c0(struct s_14264f9c0_0 *a1, uint32_t a2, uint32_t a3, struct s_14264f9c0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7);
void sub_14264fb70(struct s_14264fb70_0 *a1, uint32_t a2);
void sub_14264fe40(struct s_14264fe40_0 *a1, uint64_t a2);
void sub_14264fe70(struct s_14264fe70_0 *a1, uint32_t a2);
void sub_14264ff10(struct s_14264ff10_0 *a1);
void sub_14264ffc0(struct s_14264ffc0_0 *a1);
void sub_142650020(void *a1, uint32_t a2, uint8_t a3);
int32_t sub_142650150(uint8_t a1, uint32_t a2);
int8_t sub_142650170(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
