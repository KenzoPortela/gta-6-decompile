#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461bcfd0 FD_SLOTS_class_1461a9ca0
struct class_1461bcfd0_vtbl { FD_SLOTS_class_1461bcfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcfd0_vtbl) == 152, "");
#define FD_FIELDS_class_1461bcfd0 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[8]; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[232]; \
    uint64_t f0x198_64;  \
    uint8_t _pad_0x1a0[8]; \
    uint64_t f0x1a8_64; \
    uint8_t _pad_0x1b0[8];
struct class_1461bcfd0 { union { struct class_1461bcfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcfd0 
#ifdef __cplusplus
struct class_1461bcfd0 * ctor(); struct class_1461bcfd0 * deleting_dtor(uint32_t a2); uint64_t vf14(); void vf15(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcfd0) == 440, "");

struct class_1461bcfd0;
struct class_1463178b0;


#ifdef __cplusplus
}
#endif
