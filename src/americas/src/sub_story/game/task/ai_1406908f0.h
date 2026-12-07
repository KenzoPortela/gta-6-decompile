#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633de10 FD_SLOTS_class_14633bf90
struct class_14633de10_vtbl { FD_SLOTS_class_14633de10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633de10_vtbl) == 48, "");
#define FD_SLOTS_class_14667aa60 FD_SLOTS_class_14667a9f0
struct class_14667aa60_vtbl { FD_SLOTS_class_14667aa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667aa60_vtbl) == 104, "");
#define FD_FIELDS_class_14633de10 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633de10 { union { struct class_14633de10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633de10 
#ifdef __cplusplus
struct class_14633de10 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633de10) == 16, "");
#define FD_FIELDS_class_14667aa60 FD_FIELDS_class_14667a9f0
struct class_14667aa60 { union { struct class_14667aa60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667aa60 
#ifdef __cplusplus
struct class_14667aa60 * ctor(void *a2, void *a3); struct class_14667aa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667aa60) == 64, "");
struct s_1406909c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[23];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406909c0_0) == 128, "");
#define s_140690a10_0 class_14633bd80

struct class_14633bd80;
struct class_14633de10;
struct class_14667aa60;
struct s_1406909c0_0;
struct s_1406947a0_33;

extern const uint8_t g_14633bd80[];
extern const uint8_t g_14667aa60[];
extern uint8_t g_147c17eb8[];
extern uint8_t g_149e4eac8[];

uint64_t sub_140690900(struct s_144ffe2e0_0 *a1, struct class_14633de10 *a2);
struct s_1406909c0_0 *sub_1406909c0(struct s_1406909c0_0 *a1);
void sub_140690a10(struct class_14633bd80 *a1);

#ifdef __cplusplus
}
#endif
