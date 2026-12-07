#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146523c80 FD_SLOTS_class_146727710
struct class_146523c80_vtbl { FD_SLOTS_class_146523c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146523c80_vtbl) == 24, "");
#define FD_FIELDS_class_146523c80 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[1736];
struct class_146523c80 { union { struct class_146523c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146523c80 
#ifdef __cplusplus
struct class_146523c80 * ctor(); struct class_146523c80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146523c80) == 1984, "");

struct class_146523c80;

extern const uint8_t g_146523c80[];


#ifdef __cplusplus
}
#endif
