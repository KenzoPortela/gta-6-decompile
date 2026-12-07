#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1463c1d30 FD_SLOTS_class_146727710
struct class_1463c1d30_vtbl { FD_SLOTS_class_1463c1d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c1d30_vtbl) == 24, "");
#define FD_FIELDS_class_1463c1d30 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[3368];
struct class_1463c1d30 { union { struct class_1463c1d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c1d30 
#ifdef __cplusplus
struct class_1463c1d30 * ctor(); struct class_1463c1d30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c1d30) == 3616, "");

struct class_1463c1d30;

extern const uint8_t g_1463c1d30[];


#ifdef __cplusplus
}
#endif
