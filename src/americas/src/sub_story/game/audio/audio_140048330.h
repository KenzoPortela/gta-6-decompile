#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"

#define FD_SLOTS_class_1465f4730 FD_SLOTS_class_1465f45d0 \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25;
struct class_1465f4730_vtbl { FD_SLOTS_class_1465f4730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4730_vtbl) == 208, "");
#define FD_FIELDS_class_1465f4730 FD_FIELDS_class_1465f45d0 \
    uint8_t _pad_0x1ff5[15203]; \
    uint32_t f0x5b58_32;
struct class_1465f4730 { union { struct class_1465f4730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4730 
#ifdef __cplusplus
struct class_1465f4730 * ctor(); uint64_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4730) == 23388, "");
struct s_140048330_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048330_1) == 90, "");
#define s_140048330_0 class_1465f4730

#define s_140048330_0 class_1465f4730
struct class_1465f4730;
struct s_140048330_1;

uint64_t sub_140048330(struct s_140048330_0 *a1, struct s_140048330_1 *a2);

#ifdef __cplusplus
}
#endif
