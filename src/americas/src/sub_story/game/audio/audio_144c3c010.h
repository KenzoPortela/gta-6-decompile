#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c3c010_32 s_140060340_1
#define s_144c3c080_0 s_1405e6910_33
#define s_144c3c0c0_0 s_1406cdb20_34
#define s_144c3c1c0_32 s_1403cfa30_32

#define FD_SLOTS_class_1467165f0 FD_SLOTS_class_1463cd890
struct class_1467165f0_vtbl { FD_SLOTS_class_1467165f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467165f0_vtbl) == 392, "");
#define FD_FIELDS_class_1467165f0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_1467165f0 { union { struct class_1467165f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467165f0 
#ifdef __cplusplus
uint64_t vf13(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467165f0) == 160, "");
struct s_144c3c230_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3c230_0) == 28, "");

struct class_1463ce760;
struct class_1463ce780;
struct class_146709eb0;
struct class_1467165f0;
struct class_146716780;

extern const uint8_t g_1467165f0[];

int32_t sub_144c3c080(struct class_1463ce780 *a1, uint32_t a2);
struct class_1467165f0 *sub_144c3c100(uint64_t a1);
struct class_1467165f0 *sub_144c3c140(uint64_t a1, void *a2);
int32_t sub_144c3c230(struct class_1463ce760 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
