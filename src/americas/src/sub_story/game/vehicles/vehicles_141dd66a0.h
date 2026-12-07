#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463a6980 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1463a6980_vtbl { FD_SLOTS_class_1463a6980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6980_vtbl) == 112, "");
#define FD_FIELDS_class_1463a6980 FD_FIELDS_class_1466c7160
struct class_1463a6980 { union { struct class_1463a6980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a6980 
#ifdef __cplusplus
struct class_1463a6980 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6980) == 1640, "");
struct s_141dd66a0_0 {
    uint8_t _pad_0x0[468];
    uint8_t f0x1d4_8;
    uint8_t f0x1d5_8;
    uint8_t _pad_0x1d6[1];
    uint8_t f0x1d7_8;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd66a0_0) == 496, "");
struct s_141dd66a0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint8_t f0x130_8;
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd66a0_1) == 306, "");

struct class_14639a458;
struct s_141dd66a0_1;

void sub_141dd66a0(struct class_14639a458 *a1, struct s_141dd66a0_1 *a2);

#ifdef __cplusplus
}
#endif
