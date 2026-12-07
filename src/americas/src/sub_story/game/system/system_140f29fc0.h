#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#define s_140f29fc0_32 s_1400065c0_32
#define s_140f2a010_33 s_140006c10_32

#define FD_SLOTS_class_1461d8570 FD_SLOTS_class_1461fecd0
struct class_1461d8570_vtbl { FD_SLOTS_class_1461d8570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8570_vtbl) == 72, "");
#define FD_FIELDS_class_1461d8570 FD_FIELDS_class_1461fecd0 \
    uint8_t _pad_0x1b[5]; \
    uint64_t f0x20_64;  \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1461d8570 { union { struct class_1461d8570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8570 
#ifdef __cplusplus
int8_t vf6(); struct class_1461d8570 * ctor(); struct class_1461d8570 * deleting_dtor(uint32_t a2); void vf2(struct s_140983c90_3 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8570) == 56, "");
struct s_140f2a010_32 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[1048];
    uint32_t f0x490_32;
    uint32_t f0x494_32;
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a010_32) == 1180, "");

struct class_1461d8570;

void sub_140f2a010(void *a1, uint64_t a2, float a3);

#ifdef __cplusplus
}
#endif
