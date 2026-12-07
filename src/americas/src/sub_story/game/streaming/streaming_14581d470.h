#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_146500d50 FD_SLOTS_class_1465004b0
struct class_146500d50_vtbl { FD_SLOTS_class_146500d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500d50_vtbl) == 56, "");
#define FD_FIELDS_class_146500d50 FD_FIELDS_class_1465004b0 \
    uint64_t f0x20_64;
struct class_146500d50 { union { struct class_146500d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500d50 
#ifdef __cplusplus
struct class_146500d50 * ctor(uint64_t a2); struct class_146500d50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500d50) == 40, "");

struct class_146500d50;

extern const uint8_t g_146500d50[];

struct class_146500d50 *sub_14581d470(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
