#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641e48 FD_SLOTS_class_146641dc8
struct class_146641e48_vtbl { FD_SLOTS_class_146641e48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641e48_vtbl) == 16, "");
#define FD_FIELDS_class_146641e48 FD_FIELDS_class_146641dc8 \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[3]; \
    uint64_t f0x54_64; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[16];
struct class_146641e48 { union { struct class_146641e48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641e48 
#ifdef __cplusplus
struct class_146641e48 * ctor(); struct class_146641e48 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641e48) == 120, "");

struct class_146641e48;

struct class_146641e48 *sub_144615590(void);

#ifdef __cplusplus
}
#endif
