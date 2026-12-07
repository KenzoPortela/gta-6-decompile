#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#define s_1403c9550_32 s_140229b80_32
#define s_1403c9580_32 s_140312bb0_32

#define FD_SLOTS_class_1463ddc10 FD_SLOTS_class_1463dd760
struct class_1463ddc10_vtbl { FD_SLOTS_class_1463ddc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddc10_vtbl) == 168, "");
#define FD_FIELDS_class_1463ddc10 FD_FIELDS_class_1463dd760 \
    uint8_t _pad_0x780[1840]; \
    uint32_t f0xeb0_32; \
    uint32_t f0xeb4_32; \
    uint8_t f0xeb8_8; \
    uint8_t _pad_0xeb9[7]; \
    union { uint64_t f0xec0_64; struct class_1463ddb40 *f0xec0_p; }; \
    uint8_t _pad_0xec8[8];
struct class_1463ddc10 { union { struct class_1463ddc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ddc10 
#ifdef __cplusplus
int32_t vf17(); struct class_1463ddc10 * ctor(uint64_t a2); struct class_1463ddc10 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddc10) == 3792, "");
struct s_1403c9550_33 {
    uint8_t _pad_0x0[1873];
    uint8_t f0x751_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9550_33) == 1874, "");
struct s_1403c9580_0 {
    uint8_t _pad_0x0[1896];
    uint64_t f0x768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9580_0) == 1904, "");

struct class_1463ddc10;

extern uint64_t g_14855f4f0;

int32_t sub_1403c9550(void);
int8_t sub_1403c9580(struct class_1463ddc10 *a1);

#ifdef __cplusplus
}
#endif
