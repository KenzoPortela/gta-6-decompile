#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142e5eef0_32 s_140a79160_32
#define s_142e5f0e0_32 s_140ed14d0_32
#define s_142e5f0e0_33 s_140ed14d0_33

#define FD_SLOTS_class_146387400 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387400_vtbl { FD_SLOTS_class_146387400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387400_vtbl) == 56, "");
#define FD_SLOTS_class_14638cb30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14638cb30_vtbl { FD_SLOTS_class_14638cb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cb30_vtbl) == 32, "");
#define FD_FIELDS_class_146387400 FD_FIELDS_class_1466c7160
struct class_146387400 { union { struct class_146387400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387400 
#ifdef __cplusplus
struct class_146387400 * ctor(struct class_14638aba0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387400) == 1640, "");
#define FD_FIELDS_class_14638cb30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14638cb30 { union { struct class_14638cb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638cb30 
#ifdef __cplusplus
struct class_14638cb30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638cb30) == 48, "");
#define s_142e5f260_1 class_14638aba0

struct class_146387400;
struct class_14638aba0;
struct class_14638cb30;
struct class_14659e650;

extern const uint8_t g_146387400[];
extern const uint8_t g_14638cb30[];
extern uint64_t g_146a39ba0;
extern uint64_t g_147c82068;

struct class_14659e650 *class_14638aba0__vf8(void);

#ifdef __cplusplus
}
#endif
