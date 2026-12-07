#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd810.h"

#define FD_SLOTS_class_14668eec8 FD_SLOTS_class_14668eeb8
struct class_14668eec8_vtbl { FD_SLOTS_class_14668eec8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eec8_vtbl) == 16, "");
#define FD_FIELDS_class_14668eec8 FD_FIELDS_class_14668eeb8 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14668eec8 { union { struct class_14668eec8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eec8 
#ifdef __cplusplus
struct class_14668eec8 * ctor(); struct class_14668eec8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eec8) == 48, "");

struct class_146693a18;

extern const uint8_t g_14668eed8[];


#ifdef __cplusplus
}
#endif
