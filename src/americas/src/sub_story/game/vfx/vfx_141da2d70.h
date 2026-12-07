#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146384120 FD_SLOTS_class_146727710
struct class_146384120_vtbl { FD_SLOTS_class_146384120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384120_vtbl) == 24, "");
#define FD_FIELDS_class_146384120 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[40];
struct class_146384120 { union { struct class_146384120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384120 
#ifdef __cplusplus
struct class_146384120 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384120) == 288, "");

struct class_146384120;

extern const uint8_t g_146384120[];


#ifdef __cplusplus
}
#endif
