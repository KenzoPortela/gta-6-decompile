#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#define s_140a76730_32 s_1400016d0_33
#define s_140a768d0_1 s_1400016d0_33
#define s_140a76b40_32 s_1400016d0_33
#define s_140a76b40_0 s_140a76730_0
#define s_140a76780_32 s_1402a4600_36
#define s_140a76780_33 s_1402a4600_36
#define s_140a76780_34 s_1402a4600_36
#define s_140a76780_35 s_1402a4600_36
#define s_140a768d0_32 s_140437550_32
#define s_140a768d0_33 s_140003340_34
#define s_140a768d0_34 s_140003340_34
#define s_140a768d0_35 s_1400ce820_33
#define s_140a76b40_35 s_14007cb10_16
#define s_140a76b40_37 s_1400189b0_35
#define s_140a76b40_38 s_140257190_3
#define s_140a76b40_39 s_14007cb10_16
#define s_140a76b40_40 s_1403b85a0_0
#define s_140a76b40_41 s_140257190_3
#define s_140a76b40_42 s_1400535c0_34

#define FD_SLOTS_class_14630fe20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10;
struct class_14630fe20_vtbl { FD_SLOTS_class_14630fe20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630fe20_vtbl) == 88, "");
#define FD_SLOTS_class_146209560 FD_SLOTS_class_14651fbb0 \
    fn_t vf5; \
    fn_t vf6;
struct class_146209560_vtbl { FD_SLOTS_class_146209560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146209560_vtbl) == 56, "");
#define FD_SLOTS_class_14651fba0 \
    fn_t vf0_deleting_dtor;
struct class_14651fba0_vtbl { FD_SLOTS_class_14651fba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fba0_vtbl) == 8, "");
#define FD_FIELDS_class_14630fe20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[2]; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[7]; \
            uint64_t f0xf_64; \
            uint64_t f0x17_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint16_t f0x18_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14630fe20 { union { struct class_14630fe20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630fe20 
#ifdef __cplusplus
struct class_14630fe20 * ctor(uint64_t a2); struct class_14630ff60 * class_14630ff60__vf8_off1(); uint64_t class_14630ff60__vf7_off1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630fe20) == 32, "");
#define FD_FIELDS_class_146209560 FD_FIELDS_class_14651fbb0 \
    uint64_t f0x150_64; \
    uint64_t f0x158_64; \
    uint32_t f0x160_32; \
    uint8_t _pad_0x164[8]; \
    uint32_t f0x16c_32; \
    uint64_t f0x170_64;
struct class_146209560 { union { struct class_146209560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146209560 
#ifdef __cplusplus
int32_t vf4(struct s_140003340_34 *a2); int8_t vf3(struct s_140003340_34 *a2); struct class_146209560 * ctor(); struct class_146209560 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf5(float a2); uint64_t vf6(struct class_14626b050 *a2, void *a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146209560) == 376, "");
#define FD_FIELDS_class_14651fba0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[6]; \
    uint64_t f0x40_64;  \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6]; \
    uint64_t f0x50_64;  \
    uint16_t f0x58_16; \
    uint8_t _pad_0x5a[6]; \
    uint64_t f0x60_64;  \
    uint16_t f0x68_16; \
    uint8_t _pad_0x6a[6]; \
    uint64_t f0x70_64;  \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[6]; \
    uint64_t f0x80_64;
struct class_14651fba0 { union { struct class_14651fba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fba0 
#ifdef __cplusplus
struct class_14651fba0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fba0) == 136, "");
struct s_140a76730_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[56];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[2088];
            uint64_t f0x8a0_64;
            uint64_t f0x8a8_64;
            uint32_t f0x8b0_32;
            uint8_t f0x8b4_8;
            uint8_t f0x8b5_8;
            uint8_t f0x8b6_8;
            uint8_t f0x8b7_8;
            uint8_t f0x8b8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2224];
            uint64_t f0x8b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76730_0) == 2233, "");
struct s_140a76b40_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76b40_36) == 23, "");
#define s_140a76b40_34 class_14626b050
#define s_140a76ae0_1 class_14630fe80
#define s_140a76b40_33 class_14651f600

struct class_14621d5c0;
struct class_14630fe20;
struct class_14630fe80;
struct s_140a76730_0;
struct s_1400016d0_33;
struct s_140a76730_0;

extern const uint8_t g_14630fbb8[];
extern const uint8_t g_14630fe20[];
extern const uint8_t g_1467500a4[];

void sub_140a76730(struct s_140a76730_0 *a1);
void sub_140a76780(void *a1, uint64_t a2);
uint64_t sub_140a768c0(void *a1);
void sub_140a76b40(struct s_140a76b40_0 *a1);

#ifdef __cplusplus
}
#endif
