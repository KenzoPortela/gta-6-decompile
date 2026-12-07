#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146691100 FD_SLOTS_class_14671b360
struct class_146691100_vtbl { FD_SLOTS_class_146691100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691100_vtbl) == 40, "");
#define FD_FIELDS_class_146691100 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint16_t f0x70_16; \
    uint8_t _pad_0x72[6];
struct class_146691100 { union { struct class_146691100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691100 
#ifdef __cplusplus
struct class_146691100 * ctor(); struct class_146691100 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691100) == 120, "");

struct class_146691100;

extern const uint8_t g_146691100[];

struct class_146691100 *sub_1448c4f00(void);
void sub_1448c4f30(uint64_t a1, struct class_146691100 *a2);

#ifdef __cplusplus
}
#endif
