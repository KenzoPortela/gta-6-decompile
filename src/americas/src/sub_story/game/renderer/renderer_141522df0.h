#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1415235a0_0 s_140001550_33
#define s_1415235a0_1 s_1400095e0_32
#define s_1415235a0_2 s_140007b80_0
#define s_1415235a0_3 s_140007b80_0
#define s_1415235a0_32 s_140049890_33
#define s_1415235a0_33 s_140049890_34

#define FD_SLOTS_class_1463ea180 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463ea180_vtbl { FD_SLOTS_class_1463ea180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea180_vtbl) == 56, "");
#define FD_FIELDS_class_1463ea180 FD_FIELDS_class_1466c7160
struct class_1463ea180 { union { struct class_1463ea180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea180 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463ea180 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea180) == 1640, "");
struct s_141522df0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522df0_32) == 96, "");

struct class_1463ea180;
struct s_140001550_33;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_140007b80_0;

void sub_1415235a0(struct s_1415235a0_0 *a1, struct s_1415235a0_1 *a2, struct s_1415235a0_2 *a3, struct s_1415235a0_3 *a4);

#ifdef __cplusplus
}
#endif
