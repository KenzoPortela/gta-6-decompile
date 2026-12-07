#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#define s_142f143f0_1 s_140196350_32
#define s_142f14690_1 s_140094bc0_1

#define FD_SLOTS_class_14639e9d0 FD_SLOTS_class_14639b670
struct class_14639e9d0_vtbl { FD_SLOTS_class_14639e9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e9d0_vtbl) == 528, "");
#define FD_FIELDS_class_14639e9d0 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x10_64; struct class_14639e980 *f0x10_p; }; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14639e9d0 { union { struct class_14639e9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e9d0 
#ifdef __cplusplus
int32_t vf48(); int8_t vf50(); struct class_14639e9d0 * ctor(struct class_14639e980 *a2); struct s_140005030_32 * vf49(struct s_140005030_32 *a2, uint32_t a3); struct s_140094bc0_1 * vf14(struct s_140094bc0_1 *a2); uint32_t vf4(); uint32_t vf51(); uint64_t vf12(); uint64_t vf46(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e9d0) == 32, "");
#define s_142f14450_1 class_14639e980

struct class_14639b670;
struct class_14639e980;
struct class_14639e9d0;
struct s_140196350_32;
struct s_140094bc0_1;

extern const uint8_t g_14639e980[];

struct class_14639b670 *sub_142f14530(struct class_14639b670 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
