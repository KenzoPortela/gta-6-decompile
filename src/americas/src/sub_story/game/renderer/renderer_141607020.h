#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141607020_32 s_140003340_34
#define s_141607020_33 s_140049890_33
#define s_141607020_35 s_140014c60_34
#define s_141607130_0 s_1401ff740_32

#define FD_SLOTS_class_1463e2ca0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2ca0_vtbl { FD_SLOTS_class_1463e2ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ca0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2ca0 FD_FIELDS_class_1466c7160
struct class_1463e2ca0 { union { struct class_1463e2ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2ca0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e2ca0 * ctor(struct class_1463e2c50 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ca0) == 1640, "");
struct s_141607020_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607020_34) == 36, "");

struct class_1463e2ca0;
struct s_1401ff740_32;

void sub_141607130(struct s_141607130_0 *a1, struct class_1463e2ca0 *a2);

#ifdef __cplusplus
}
#endif
