#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_14632ea60 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632ea60_vtbl { FD_SLOTS_class_14632ea60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ea60_vtbl) == 56, "");
#define FD_FIELDS_class_14632ea60 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_14632ea60 { union { struct class_14632ea60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632ea60 
#ifdef __cplusplus
int32_t vf6(); struct class_14632ea60 * ctor(); struct class_14632ea60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632ea60) == 80, "");

struct class_14632ea60;

extern uint8_t g_149df7a38[];
extern uint64_t g_149df7a40;

int32_t sub_140487c50(uint32_t a1, void *a2);
int8_t sub_140487c90(uint32_t a1, void *a2);
int32_t sub_140487cd0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
