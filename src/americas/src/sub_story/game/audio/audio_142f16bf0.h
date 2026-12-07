#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_14639cef0 FD_SLOTS_class_14639b670
struct class_14639cef0_vtbl { FD_SLOTS_class_14639cef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639cef0_vtbl) == 528, "");
#define FD_SLOTS_class_1463aa8e0 FD_SLOTS_class_14639b610
struct class_1463aa8e0_vtbl { FD_SLOTS_class_1463aa8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa8e0_vtbl) == 48, "");
#define FD_FIELDS_class_14639cef0 FD_FIELDS_class_14639b670 \
    union { uint64_t f0x10_64; struct class_1463aa8e0 *f0x10_p; };
struct class_14639cef0 { union { struct class_14639cef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639cef0 
#ifdef __cplusplus
struct class_14639cef0 * ctor(struct class_1463aa8e0 *a2); void vf51();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639cef0) == 24, "");
#define FD_FIELDS_class_1463aa8e0 FD_FIELDS_class_14639b610 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463aa8e0 { union { struct class_1463aa8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa8e0 
#ifdef __cplusplus
struct class_14639cef0 * vf1(); struct class_1463aa8e0 * deleting_dtor(uint32_t a2); struct class_1463aa8e0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa8e0) == 32, "");

struct class_14639cef0;
struct class_1463aa8e0;
struct class_14659e650;

extern const uint8_t g_14639cef0[];
extern const uint8_t g_1463aa8e0[];
extern uint64_t g_146a615c8;

struct class_1463aa8e0 *sub_142f16bf0(void);
void sub_142f16c30(uint64_t a1, struct class_1463aa8e0 *a2);
struct class_14659e650 *class_1463aa8e0__vf5(void);

#ifdef __cplusplus
}
#endif
