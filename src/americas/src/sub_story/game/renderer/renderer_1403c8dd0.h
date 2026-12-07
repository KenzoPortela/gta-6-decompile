#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_1403c8e30_33 s_140034e90_1
#define s_1403c8e30_34 s_140034e90_1
#define s_1403c8e30_35 s_140034e90_1
#define s_1403c8e30_36 s_140034e90_1
#define s_1403c8e30_37 s_140075a70_38
#define s_1403c8e30_38 s_140075a70_38

#define FD_SLOTS_class_14633bae0 FD_SLOTS_class_14633b830
struct class_14633bae0_vtbl { FD_SLOTS_class_14633bae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bae0_vtbl) == 32, "");
#define FD_FIELDS_class_14633bae0 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[93]; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;
struct class_14633bae0 { union { struct class_14633bae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bae0 
#ifdef __cplusplus
struct class_14633bae0 * ctor(void *a2, struct class_14633ddb0 *a3); struct class_14633bae0 * vf0(uint32_t a2); void vf3(uint8_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bae0) == 168, "");
struct s_1403c8e30_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8e30_32) == 64, "");
#define s_1403c8e30_0 class_14633bae0

struct class_14633bae0;

extern uint8_t g_147c17b98[];

void sub_1403c8e30(struct class_14633bae0 *a1);

#ifdef __cplusplus
}
#endif
