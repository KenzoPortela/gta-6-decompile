#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#define s_1409e44d0_0 s_14052fd40_0
#define s_1409e44d0_32 s_14052fd70_32

#define FD_SLOTS_class_1461ad830 FD_SLOTS_class_1461ad5a0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461ad830_vtbl { FD_SLOTS_class_1461ad830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad830_vtbl) == 96, "");
#define FD_SLOTS_class_1461acc70 FD_SLOTS_class_1461ad830
struct class_1461acc70_vtbl { FD_SLOTS_class_1461acc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acc70_vtbl) == 96, "");
#define FD_FIELDS_class_1461ad830 FD_FIELDS_class_1461ad5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x11[7]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x11[7]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1461ad830 { union { struct class_1461ad830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad830 
#ifdef __cplusplus
struct class_1461ad830 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad830) == 32, "");
#define FD_FIELDS_class_1461acc70 FD_FIELDS_class_1461ad830
struct class_1461acc70 { union { struct class_1461acc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acc70 
#ifdef __cplusplus
struct class_1461acc70 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acc70) == 32, "");

struct class_1461acc70;
struct class_1461ad830;
struct s_14052fd40_0;

extern const uint8_t g_1461acc70[];
extern const uint8_t g_1461ad830[];

void sub_1409e44d0(struct s_1409e44d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
