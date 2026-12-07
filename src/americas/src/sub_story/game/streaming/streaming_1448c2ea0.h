#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c2ee0_32 s_140001550_32
#define s_1448c2ee0_33 s_140003a10_33
#define s_1448c2ee0_34 s_140003fc0_33

#define FD_SLOTS_class_146691e30 FD_SLOTS_class_14671b360
struct class_146691e30_vtbl { FD_SLOTS_class_146691e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691e30_vtbl) == 40, "");
#define FD_FIELDS_class_146691e30 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint64_t f0x4c_64; \
    uint16_t f0x54_16; \
    uint8_t f0x56_8; \
    uint8_t _pad_0x57[1]; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_146691e30 { union { struct class_146691e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691e30 
#ifdef __cplusplus
struct class_146691e30 * ctor(); struct class_146691e30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691e30) == 104, "");

struct class_146691e30;

extern const uint8_t g_146691e30[];

struct class_146691e30 *sub_1448c2ea0(void);
void sub_1448c2ed0(uint64_t a1, struct class_146691e30 *a2);

#ifdef __cplusplus
}
#endif
