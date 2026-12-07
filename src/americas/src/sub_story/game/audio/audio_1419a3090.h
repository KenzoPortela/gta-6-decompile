#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_1419a3090_32 s_140133910_0
#define s_1419a32f0_0 s_1419a3090_33
#define s_1419a3090_34 s_1402422a0_32
#define s_1419a32f0_33 s_14023f840_35
#define s_1419a32f0_34 s_1401d69d0_0
#define s_1419a32f0_35 s_1400019e0_34

#define FD_SLOTS_class_1466867e0 FD_SLOTS_class_146687200
struct class_1466867e0_vtbl { FD_SLOTS_class_1466867e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466867e0_vtbl) == 504, "");
#define FD_FIELDS_class_1466867e0 FD_FIELDS_class_146687200 \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[4]; \
    uint64_t f0x110_64;
struct class_1466867e0 { union { struct class_1466867e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466867e0 
#ifdef __cplusplus
int32_t vf48(); struct class_1466867e0 * deleting_dtor(uint32_t a2); uint64_t vf43(); uint64_t vf49(); void dtor(); void sub_141c93ad0(void *a2); void sub_14487d090(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466867e0) == 280, "");
struct s_1419a3090_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[192];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3090_33) == 345, "");
struct s_1419a32f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[5];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a32f0_32) == 34, "");

struct class_1466867e0;
struct s_1419a3090_33;

void sub_1419a32f0(struct s_1419a32f0_0 *a1);

#ifdef __cplusplus
}
#endif
