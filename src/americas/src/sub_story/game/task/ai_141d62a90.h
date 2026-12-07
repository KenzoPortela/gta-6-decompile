#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146404330 FD_SLOTS_class_146727710
struct class_146404330_vtbl { FD_SLOTS_class_146404330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146404330_vtbl) == 24, "");
#define FD_FIELDS_class_146404330 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[76]; \
    uint64_t f0x144_64; \
    uint8_t _pad_0x14c[4];
struct class_146404330 { union { struct class_146404330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146404330 
#ifdef __cplusplus
struct class_146404330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146404330) == 336, "");

struct class_146404330;

extern const uint8_t g_146404330[];


#ifdef __cplusplus
}
#endif
