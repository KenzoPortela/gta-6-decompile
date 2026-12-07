#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#define s_141828b60_32 s_140f96bc0_34
#define s_141828dd0_1 s_140050480_36
#define s_1418291f0_1 s_140d80780_35
#define s_141213170_1 s_140fdecc0_1

#define FD_SLOTS_class_146385440 FD_SLOTS_class_146385400
struct class_146385440_vtbl { FD_SLOTS_class_146385440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385440_vtbl) == 24, "");
#define FD_SLOTS_class_146386f50 FD_SLOTS_class_146385400
struct class_146386f50_vtbl { FD_SLOTS_class_146386f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386f50_vtbl) == 24, "");
#define FD_FIELDS_class_146385440 FD_FIELDS_class_146385400 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[2]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[39]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[6]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146385440 { union { struct class_146385440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385440 
#ifdef __cplusplus
struct class_146385440 * ctor(); struct class_1466b1e60 * vf1(struct s_140050480_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385440) == 80, "");
#define FD_FIELDS_class_146386f50 FD_FIELDS_class_146385400
struct class_146386f50 { union { struct class_146386f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386f50 
#ifdef __cplusplus
uint64_t vf1(struct s_141828b60_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146386f50) == 16, "");
struct s_141828b60_1 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828b60_1) == 251, "");
#define s_141828dd0_32 class_146628a10
#define s_1418291f0_32 class_146628a10
#define s_141828b00_0 class_1466af180

struct class_1462b08f0;
struct class_146385440;
struct class_146386f50;
struct class_1466af180;
struct class_1466b1e60;
struct s_140fdecc0_1;
#define s_141828b00_0 class_1466af180
struct class_1466af180;
struct s_141828b60_1;
struct s_140050480_36;
struct s_140d80780_35;

extern const uint8_t g_1461680f8[];
extern const uint8_t g_1466af180[];

void *sub_141828b00(struct s_141828b00_0 *a1, uint32_t a2);
struct class_1466af180 *class_146384c20__vf1(uint64_t a1, struct s_1418291f0_1 *a2);
void sub_1418295b0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
