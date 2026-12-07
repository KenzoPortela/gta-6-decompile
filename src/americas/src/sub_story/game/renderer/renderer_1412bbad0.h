#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_146500570 FD_SLOTS_class_1465004b0
struct class_146500570_vtbl { FD_SLOTS_class_146500570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500570_vtbl) == 56, "");
#define FD_FIELDS_class_146500570 FD_FIELDS_class_1465004b0 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[36];
struct class_146500570 { union { struct class_146500570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500570 
#ifdef __cplusplus
struct class_146500570 * ctor(uint64_t a2); struct class_146500570 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500570) == 88, "");
#define s_1412bbb50_0 class_146500570

struct class_146500570;

extern const uint8_t g_146500570[];

struct class_146500570 *sub_1412bbad0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_1412bbb50(struct class_146500570 *a1);

#ifdef __cplusplus
}
#endif
