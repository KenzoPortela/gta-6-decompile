#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668cff0 FD_SLOTS_class_14671b360
struct class_14668cff0_vtbl { FD_SLOTS_class_14668cff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668cff0_vtbl) == 40, "");
#define FD_SLOTS_class_146693ff0 FD_SLOTS_class_14668cff0
struct class_146693ff0_vtbl { FD_SLOTS_class_146693ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693ff0_vtbl) == 40, "");
#define FD_FIELDS_class_14668cff0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[109]; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64;  \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[4]; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[16]; \
    uint64_t f0xec_64; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64; \
    uint8_t f0x100_8; \
    uint8_t _pad_0x101[23]; \
    uint64_t f0x118_64;
struct class_14668cff0 { union { struct class_14668cff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668cff0 
#ifdef __cplusplus
struct class_14668cff0 * ctor(); struct class_14668cff0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668cff0) == 288, "");
#define FD_FIELDS_class_146693ff0 FD_FIELDS_class_14668cff0 \
    uint8_t _pad_0x120[24];
struct class_146693ff0 { union { struct class_146693ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693ff0 
#ifdef __cplusplus
struct class_146693ff0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693ff0) == 312, "");

struct class_146693ff0;

extern const uint8_t g_146693ff0[];

struct class_146693ff0 *sub_1448c5490(void);

#ifdef __cplusplus
}
#endif
