#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1414b5a50_32 s_14003e7a0_35
#define s_1414b5e80_1 s_14003e7a0_35
#define s_1414b5e80_37 s_14005bce0_37
#define s_1414b5e80_43 s_14005bce0_37
#define s_1414b5950_32 s_140001550_32
#define s_1414b5950_33 s_140003a10_33
#define s_1414b5950_34 s_140046740_34
#define s_1414b5a50_0 s_140004220_32
#define s_1414b5e80_0 s_1401cd360_34
#define s_1414b5e80_16 s_14006d0b0_0
#define s_1414b5e80_32 s_140001550_32
#define s_1414b5e80_33 s_140003a10_33
#define s_1414b5e80_36 s_1404ef290_32

#define FD_SLOTS_class_146500770 FD_SLOTS_class_1465004b0
struct class_146500770_vtbl { FD_SLOTS_class_146500770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500770_vtbl) == 56, "");
#define FD_FIELDS_class_146500770 FD_FIELDS_class_1465004b0 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32;
struct class_146500770 { union { struct class_146500770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500770 
#ifdef __cplusplus
struct class_146500770 * ctor(uint64_t a2); void vf2(struct s_1414b5950_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500770) == 56, "");
struct s_1414b5950_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5950_1) == 48, "");
struct s_1414b5950_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5950_35) == 16, "");
struct s_1414b5a50_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5a50_1) == 88, "");
struct s_1414b5db0_0 {
    uint8_t _pad_0x0[1744];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    uint8_t _pad_0x6d4[4];
    union { uint32_t f0x6d8_32; float f0x6d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5db0_0) == 1756, "");
struct s_1414b5e80_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_2) == 80, "");
struct s_1414b5e80_34 {
    uint8_t _pad_0x0[4760];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_34) == 4768, "");
struct s_1414b5e80_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_35) == 16, "");
struct s_1414b5e80_38 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_38) == 96, "");
struct s_1414b5e80_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[172];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_39) == 200, "");
struct s_1414b5e80_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_40) == 24, "");
struct s_1414b5e80_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3192];
    uint64_t f0xc88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_41) == 3216, "");
struct s_1414b5e80_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[3120];
    uint64_t f0xc88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5e80_42) == 3216, "");

struct class_146500770;
struct s_1414b5950_1;
struct s_140004220_32;
struct s_1414b5a50_1;
struct s_1414b5db0_0;
struct s_1401cd360_34;
struct s_14003e7a0_35;
struct s_1414b5e80_2;

extern uint8_t g_148fcfcd4[];
extern uint8_t g_148fcfcdc[];
extern uint8_t g_148fcfce8[];
extern uint8_t g_148fcfd10[];
extern uint32_t g_148fcfd48;
extern uint8_t g_148fcfd60[];
extern uint32_t g_148fcfd64;
extern uint8_t g_148fcfd70[];
extern uint8_t g_148fcfd90[];
extern uint8_t g_148fcfda0[];
extern uint8_t g_148fcfdc0[];

void sub_1414b5a50(struct s_1414b5a50_0 *a1, struct s_1414b5a50_1 *a2, void *a3);
float sub_1414b5d60(float a1, uint32_t a2, uint32_t a3);
float sub_1414b5db0(struct s_1414b5db0_0 *a1, float a2, float a3, void *a4);
void sub_1414b5e80(struct s_1414b5e80_0 *a1, struct s_1414b5e80_1 *a2, struct s_1414b5e80_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
