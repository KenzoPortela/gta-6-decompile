#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146708500 FD_SLOTS_class_1463cd890
struct class_146708500_vtbl { FD_SLOTS_class_146708500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708500_vtbl) == 392, "");
#define FD_FIELDS_class_146708500 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16]; \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64; \
    uint8_t f0xd8_8; \
    uint8_t _pad_0xd9[7]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[16];
struct class_146708500 { union { struct class_146708500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708500 
#ifdef __cplusplus
struct class_146708500 * ctor(uint64_t a2); struct class_146708500 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708500) == 248, "");

struct class_146708500;

extern const uint8_t g_146708500[];

uint64_t sub_144c447b0(uint64_t a1);
struct class_146708500 *sub_144c447e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
