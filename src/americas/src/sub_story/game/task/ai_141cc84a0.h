#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14640b940 FD_SLOTS_class_146727710
struct class_14640b940_vtbl { FD_SLOTS_class_14640b940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640b940_vtbl) == 24, "");
#define FD_FIELDS_class_14640b940 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[600];
struct class_14640b940 { union { struct class_14640b940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640b940 
#ifdef __cplusplus
struct class_14640b940 * ctor(); struct class_14640b940 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640b940) == 848, "");

struct class_14640b940;

extern const uint8_t g_14640b940[];


#ifdef __cplusplus
}
#endif
