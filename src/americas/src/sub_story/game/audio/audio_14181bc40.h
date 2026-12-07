#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#define s_14181c7a0_0 s_140da98c0_0
#define s_14181bc40_0 s_140151590_0
#define s_14181c7a0_34 s_140001830_35
#define s_14181c7a0_35 s_140150ab0_32
#define s_14181c7a0_36 s_140150ab0_32
#define s_14181c7a0_37 s_140014c60_34
#define s_145402560_0 s_1401bd0b0_0

#define FD_SLOTS_class_146325c30 FD_SLOTS_class_14671a150
struct class_146325c30_vtbl { FD_SLOTS_class_146325c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325c30_vtbl) == 128, "");
#define FD_FIELDS_class_146325c30 FD_FIELDS_class_14671a150 \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4]; \
    uint64_t f0x88_64; \
    uint64_t f0x90_64;
struct class_146325c30 { union { struct class_146325c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325c30 
#ifdef __cplusplus
struct class_146325c30 * ctor(struct class_146393b60 *a2, uint32_t a3); struct class_146325c30 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf13(uint32_t a2); void vf1(struct s_142ad0500_1 *a2); void vf2(struct s_142ad0c20_1 *a2); void vf3(struct s_140001140_32 *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325c30) == 152, "");
struct s_14181c6c0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c6c0_0) == 92, "");
struct s_14181c6c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c6c0_32) == 32, "");
struct s_14181c6c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c6c0_33) == 16, "");
struct s_14181c7a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c7a0_32) == 32, "");
struct s_14181c7a0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c7a0_33) == 41, "");
struct s_14181c7a0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c7a0_38) == 24, "");
#define s_14181c570_0 class_146325c30
#define s_14181bda0_0 class_1463786a0
#define s_14181bc40_32 class_146628a10

struct class_146418a38;
struct s_140151590_0;
#define s_14181bda0_0 class_1463786a0
struct class_1463786a0;
#define s_14181c570_0 class_146325c30
struct class_146325c30;
struct s_14181c6c0_0;
struct s_140da98c0_0;
struct s_1401bd0b0_0;

extern const uint8_t g_14637ae30[];

uint64_t sub_14181bc40(struct s_14181bc40_0 *a1, uint32_t a2, struct s_14181bda0_0 *a3);
void sub_14181bda0(struct s_14181bda0_0 *a1);
int32_t sub_14181c570(struct s_14181c570_0 *a1);
void sub_14181c620(struct s_145402560_0 *a1);
void sub_14181c6c0(struct s_14181c6c0_0 *a1);
void sub_14181c7a0(struct s_14181c7a0_0 *a1);

#ifdef __cplusplus
}
#endif
