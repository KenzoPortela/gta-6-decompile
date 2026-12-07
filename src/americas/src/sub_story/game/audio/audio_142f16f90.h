#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#define s_142f170f0_32 s_140003c30_33
#define s_142f17130_32 s_1400c87d0_33
#define s_142f17270_33 s_14004cb50_0

#define FD_SLOTS_class_14639c190 FD_SLOTS_class_14639b610
struct class_14639c190_vtbl { FD_SLOTS_class_14639c190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639c190_vtbl) == 48, "");
#define FD_SLOTS_class_14639c1c0 FD_SLOTS_class_14639b670
struct class_14639c1c0_vtbl { FD_SLOTS_class_14639c1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639c1c0_vtbl) == 528, "");
#define FD_FIELDS_class_14639c190 FD_FIELDS_class_14639b610 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14639c190 { union { struct class_14639c190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639c190 
#ifdef __cplusplus
struct class_14639c190 * ctor(); struct class_14639c190 * vf4(); struct class_14639c1c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639c190) == 24, "");
#define FD_FIELDS_class_14639c1c0 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x10_64; struct class_14639c190 *f0x10_p; }; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[7]; \
            uint64_t f0x17_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x10[11]; \
            uint32_t f0x1b_32; \
        }; \
    };
struct class_14639c1c0 { union { struct class_14639c1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639c1c0 
#ifdef __cplusplus
__regs_t vf4(struct s_142f171b0_1 *a2, uint32_t a3); __regs_t vf63(uint8_t a2); int32_t vf6(); int8_t sub_142f173c0(); int8_t vf5(); struct class_14639c1c0 * ctor(struct class_14639c190 *a2); struct class_14639c1c0 * vf45(); struct class_1463a7860 * vf2(); uint64_t vf1(); uint64_t vf16(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639c1c0) == 32, "");
struct s_142f171b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f171b0_1) == 20, "");
struct s_142f17270_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f17270_32) == 24, "");

struct class_14639c190;
struct class_14639c1c0;
struct class_1463a7860;
struct class_14659e650;
struct s_142f171b0_1;

extern const uint8_t g_14639c190[];
extern const uint8_t g_14639c1c0[];
extern uint64_t g_146a61530;

struct class_14639c190 *sub_142f16f90(void);
void sub_142f16fc0(uint64_t a1, struct class_14639c190 *a2);
struct class_14659e650 *class_14639c190__vf5(void);

#ifdef __cplusplus
}
#endif
