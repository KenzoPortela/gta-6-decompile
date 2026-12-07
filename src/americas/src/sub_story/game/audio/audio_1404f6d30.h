#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#define s_1404f6d60_1 s_1400016d0_33
#define s_1404f6d60_34 s_1401f7500_64
#define s_1404f6d60_35 s_140007210_32

#define FD_SLOTS_class_1465cf0a0 FD_SLOTS_class_1465cf230
struct class_1465cf0a0_vtbl { FD_SLOTS_class_1465cf0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf0a0_vtbl) == 128, "");
#define FD_FIELDS_class_1465cf0a0 FD_FIELDS_class_1465cf230 \
    uint8_t f0x20_8;
struct class_1465cf0a0 { union { struct class_1465cf0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cf0a0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cf0a0 * ctor(void *a2, struct class_1465d8580 *a3); uint64_t vf11(); uint64_t vf13(uint8_t a2); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf0a0) == 33, "");
struct s_1404f6d60_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6d60_32) == 7864, "");
struct s_1404f6d60_33 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[48];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[879];
    uint8_t f0x487_8;
    uint8_t f0x488_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6d60_33) == 1161, "");
#define s_1404f6d60_0 class_1465cf0a0

struct class_1465cf0a0;
struct s_1400016d0_33;

void sub_1404f6d60(struct class_1465cf0a0 *a1, struct s_1404f6d60_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
