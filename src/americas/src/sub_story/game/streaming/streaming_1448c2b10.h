#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c2bb0_32 s_140076200_36

#define FD_SLOTS_class_146691e60 FD_SLOTS_class_14671b360
struct class_146691e60_vtbl { FD_SLOTS_class_146691e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691e60_vtbl) == 40, "");
#define FD_FIELDS_class_146691e60 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint64_t f0x3c_64; \
    uint32_t f0x44_32; \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[2]; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;
struct class_146691e60 { union { struct class_146691e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691e60 
#ifdef __cplusplus
struct class_146691e60 * ctor(); struct class_146691e60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691e60) == 120, "");

struct class_146691e60;

extern const uint8_t g_146691e60[];

struct class_146691e60 *sub_1448c2b10(void);
void sub_1448c2b40(uint64_t a1, struct class_146691e60 *a2);

#ifdef __cplusplus
}
#endif
