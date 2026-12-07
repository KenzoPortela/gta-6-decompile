#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641e18 FD_SLOTS_class_146641dc8
struct class_146641e18_vtbl { FD_SLOTS_class_146641e18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641e18_vtbl) == 16, "");
#define FD_FIELDS_class_146641e18 FD_FIELDS_class_146641dc8 \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[32]; \
    uint64_t f0x7c_64; \
    uint8_t _pad_0x84[4];
struct class_146641e18 { union { struct class_146641e18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641e18 
#ifdef __cplusplus
struct class_146641e18 * ctor(); struct class_146641e18 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641e18) == 136, "");

struct class_146641e18;

struct class_146641e18 *sub_144615860(void);

#ifdef __cplusplus
}
#endif
