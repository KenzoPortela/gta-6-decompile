#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#define s_14040d870_0 s_14040d250_0
#define s_14040d870_33 s_14000bb80_33
#define s_14040d870_34 s_1400682f0_33
#define s_14040da20_33 s_140036ff0_33
#define s_14040da20_34 s_140068c00_35
#define s_14040dae0_2 s_140050480_35

#define FD_SLOTS_class_146385480 FD_SLOTS_class_146385460
struct class_146385480_vtbl { FD_SLOTS_class_146385480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385480_vtbl) == 24, "");
#define FD_SLOTS_class_1463854c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463854c0_vtbl { FD_SLOTS_class_1463854c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463854c0_vtbl) == 80, "");
#define FD_FIELDS_class_146385480 FD_FIELDS_class_146385460 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4];
struct class_146385480 { union { struct class_146385480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385480 
#ifdef __cplusplus
struct class_146385480 * ctor(); struct class_146385480 * deleting_dtor(uint32_t a2); struct class_146385ef0 * vf1(void *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385480) == 120, "");
#define FD_FIELDS_class_1463854c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint64_t f0x10_64; struct class_146385460 *f0x10_p; }; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint16_t f0x1e_16; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[57352]; \
            uint8_t f0xe060_8; \
            uint8_t _pad_0xe061[31]; \
            uint64_t f0xe080_64; \
            uint32_t f0xe088_32; \
            uint8_t _pad_0xe08c[200]; \
            uint8_t f0xe154_8; \
            uint8_t _pad_0xe155[3]; \
            uint64_t f0xe158_64; \
            uint32_t f0xe160_32; \
            uint32_t f0xe164_32; \
            uint64_t f0xe168_64; \
            uint32_t f0xe170_32; \
            uint64_t f0xe174_64; \
            uint32_t f0xe17c_32; \
            uint32_t f0xe180_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[57468]; \
            uint64_t f0xe084_64; \
        }; \
    };
struct class_1463854c0 { union { struct class_1463854c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463854c0 
#ifdef __cplusplus
struct class_1463854c0 * ctor(uint32_t a2, struct s_140050480_35 *a3, struct class_146385460 *a4, uint16_t a5, uint16_t a6); void dtor(); void sub_14040eba0(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463854c0) == 57732, "");
struct s_14040d870_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d870_32) == 26, "");
struct s_14040da20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[57612];
    uint8_t f0xe154_8;
    uint8_t _pad_0xe155[3];
    uint32_t f0xe158_32;
    uint32_t f0xe15c_32;
    uint32_t f0xe160_32;
    uint32_t f0xe164_32;
    uint64_t f0xe168_64;
    uint32_t f0xe170_32;
    uint32_t f0xe174_32;
    uint8_t _pad_0xe178[4];
    uint32_t f0xe17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040da20_0) == 57728, "");
struct s_14040da20_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040da20_32) == 105, "");

struct class_146385480;
struct class_146385ef0;
struct s_14040d250_0;
struct s_14040da20_0;
struct s_140050480_35;

extern const uint8_t g_146385ef0[];

void sub_14040d870(struct s_14040d870_0 *a1);
void sub_14040da20(struct s_14040da20_0 *a1);

#ifdef __cplusplus
}
#endif
