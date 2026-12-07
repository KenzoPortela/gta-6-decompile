#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1463c2290 FD_SLOTS_class_146727710
struct class_1463c2290_vtbl { FD_SLOTS_class_1463c2290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c2290_vtbl) == 24, "");
#define FD_FIELDS_class_1463c2290 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[176]; \
    uint32_t f0x1a8_32; \
    uint32_t f0x1ac_32; \
    uint64_t f0x1b0_64;
struct class_1463c2290 { union { struct class_1463c2290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c2290 
#ifdef __cplusplus
struct class_1463c2290 * ctor(); struct class_1463c2290 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c2290) == 440, "");

struct class_1463c2290;

extern const uint8_t g_1463c2290[];


#ifdef __cplusplus
}
#endif
