#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8e30.h"

#define FD_SLOTS_class_146419a80 FD_SLOTS_class_14641a640
struct class_146419a80_vtbl { FD_SLOTS_class_146419a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146419a80_vtbl) == 32, "");
#define FD_FIELDS_class_146419a80 FD_FIELDS_class_14641a640 \
    uint8_t _pad_0x94[108]; \
    uint32_t f0x100_32; \
    uint8_t f0x104_8; \
    uint8_t _pad_0x105[3]; \
    uint64_t f0x108_64; \
    uint8_t _pad_0x110[32]; \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint64_t f0x138_64;  \
    uint8_t _pad_0x140[96]; \
    uint16_t f0x1a0_16; \
    uint8_t _pad_0x1a2[30]; \
    uint64_t f0x1c0_64; \
    uint64_t f0x1c8_64; \
    uint32_t f0x1d0_32; \
    uint8_t f0x1d4_8;
struct class_146419a80 { union { struct class_146419a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146419a80 
#ifdef __cplusplus
struct class_146419a80 * ctor(struct s_140c47e40_1 *a2, float a3, uint8_t a4); struct class_146419a80 * ctor_2(struct s_140c47fe0_1 *a2); struct class_146419a80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146419a80) == 469, "");

struct class_146419a80;


#ifdef __cplusplus
}
#endif
