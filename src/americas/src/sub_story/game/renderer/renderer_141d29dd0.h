#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146723280 FD_SLOTS_class_146727710
struct class_146723280_vtbl { FD_SLOTS_class_146723280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146723280_vtbl) == 24, "");
#define FD_FIELDS_class_146723280 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[592];
struct class_146723280 { union { struct class_146723280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146723280 
#ifdef __cplusplus
struct class_146723280 * ctor(); struct class_146723280 * ctor(uint64_t x1); struct class_146723280 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146723280) == 840, "");

struct class_146723280;

extern const uint8_t g_146723280[];


#ifdef __cplusplus
}
#endif
