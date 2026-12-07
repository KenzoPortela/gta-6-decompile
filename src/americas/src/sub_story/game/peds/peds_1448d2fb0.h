#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d2ff0_32 s_140001550_32
#define s_1448d2ff0_33 s_140003a10_33
#define s_1448d2ff0_34 s_140003fc0_33
#define s_1448d2ff0_35 s_140003a10_33
#define s_1448d2ff0_36 s_140003a10_33
#define s_1448d2ff0_37 s_140003a10_33

#define FD_SLOTS_class_14668d7e0 FD_SLOTS_class_14671b360
struct class_14668d7e0_vtbl { FD_SLOTS_class_14668d7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d7e0_vtbl) == 40, "");
#define FD_FIELDS_class_14668d7e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[85]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[16]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint8_t _pad_0xb8[24]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12];
struct class_14668d7e0 { union { struct class_14668d7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d7e0 
#ifdef __cplusplus
struct class_14668d7e0 * ctor(); struct class_14668d7e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d7e0) == 224, "");

struct class_14668d7e0;

extern const uint8_t g_14668d7e0[];

struct class_14668d7e0 *sub_1448d2fb0(void);
void sub_1448d2fe0(uint64_t a1, struct class_14668d7e0 *a2);

#ifdef __cplusplus
}
#endif
