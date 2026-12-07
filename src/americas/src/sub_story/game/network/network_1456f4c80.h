#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1441c1bb0.h"
#define s_1456f4e30_1 s_140bac760_0
#define s_1456f4e30_0 s_140bac6d0_0
#define s_1456f4e30_32 s_140001440_34

#define FD_SLOTS_class_1465b46d0 FD_SLOTS_class_1465b46c0
struct class_1465b46d0_vtbl { FD_SLOTS_class_1465b46d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46d0_vtbl) == 8, "");
#define FD_SLOTS_class_1465b46d8 \
    fn_t vf0;
struct class_1465b46d8_vtbl { FD_SLOTS_class_1465b46d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46d8_vtbl) == 8, "");
#define FD_FIELDS_class_1465b46d0 FD_FIELDS_class_1465b46c0 \
    uint8_t _pad_0x150[148]; \
    uint32_t f0x1e4_32; \
    uint32_t f0x1e8_32; \
    uint64_t f0x1ec_64; \
    uint32_t f0x1f4_32; \
    uint8_t _pad_0x1f8[8]; \
    uint64_t f0x200_64; \
    uint8_t _pad_0x208[8]; \
    uint64_t f0x210_64;
struct class_1465b46d0 { union { struct class_1465b46d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b46d0 
#ifdef __cplusplus
struct class_1465b46d0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46d0) == 536, "");
#define FD_FIELDS_class_1465b46d8 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint16_t f0x18_16;
struct class_1465b46d8 { union { struct class_1465b46d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b46d8 
#ifdef __cplusplus
struct class_1465b46d8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46d8) == 26, "");
#define s_1456f4c80_32 class_146628a10

struct class_1465b46c0;
struct class_1465b46d0;
struct class_1465b46d8;
struct class_1466d3c90;
struct s_140bac6d0_0;

extern const uint8_t g_1465b46d8[];

uint64_t sub_1456f4d50(struct s_1456f4e30_0 *a1);
int8_t sub_1456f4e30(struct s_1456f4e30_0 *a1, struct class_1465b46d8 *a2);

#ifdef __cplusplus
}
#endif
