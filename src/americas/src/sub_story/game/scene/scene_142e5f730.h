#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142e5f730_32 s_140a79160_32
#define s_142e5f920_32 s_140ed14d0_32
#define s_142e5f920_33 s_140ed14d0_33

#define FD_SLOTS_class_146387180 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387180_vtbl { FD_SLOTS_class_146387180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387180_vtbl) == 56, "");
#define FD_SLOTS_class_14638c9f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14638c9f0_vtbl { FD_SLOTS_class_14638c9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638c9f0_vtbl) == 32, "");
#define FD_FIELDS_class_146387180 FD_FIELDS_class_1466c7160
struct class_146387180 { union { struct class_146387180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387180 
#ifdef __cplusplus
struct class_146387180 * ctor(struct class_14638c980 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387180) == 1640, "");
#define FD_FIELDS_class_14638c9f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14638c9f0 { union { struct class_14638c9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638c9f0 
#ifdef __cplusplus
struct class_14638c9f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638c9f0) == 48, "");
#define s_142e5faa0_1 class_14638c980

struct class_146387180;
struct class_14638c980;
struct class_14638c9f0;
struct class_14659e650;

extern const uint8_t g_146387180[];
extern const uint8_t g_14638c9f0[];
extern uint64_t g_146a38c08;

struct class_14659e650 *class_14638c980__vf8(void);

#ifdef __cplusplus
}
#endif
