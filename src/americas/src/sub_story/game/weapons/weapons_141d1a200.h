#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146417b50 FD_SLOTS_class_146727710
struct class_146417b50_vtbl { FD_SLOTS_class_146417b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146417b50_vtbl) == 24, "");
#define FD_FIELDS_class_146417b50 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[512]; \
    uint64_t f0x2f8_64; \
    uint8_t _pad_0x300[128];
struct class_146417b50 { union { struct class_146417b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146417b50 
#ifdef __cplusplus
struct class_146417b50 * ctor(); struct class_146417b50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146417b50) == 896, "");

struct class_146417b50;

extern const uint8_t g_146417b50[];


#ifdef __cplusplus
}
#endif
