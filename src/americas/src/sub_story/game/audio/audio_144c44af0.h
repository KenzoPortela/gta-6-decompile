#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146708370 FD_SLOTS_class_1463cd890
struct class_146708370_vtbl { FD_SLOTS_class_146708370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708370_vtbl) == 392, "");
#define FD_FIELDS_class_146708370 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_146708370 { union { struct class_146708370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708370 
#ifdef __cplusplus
struct class_146708370 * ctor(uint64_t a2); struct class_146708370 * deleting_dtor(uint32_t a2); uint64_t vf40(uint64_t a2, uint32_t a3); uint64_t vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708370) == 200, "");

struct class_146708370;

extern const uint8_t g_146708370[];

uint64_t sub_144c44af0(uint64_t a1);
struct class_146708370 *sub_144c44b20(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
