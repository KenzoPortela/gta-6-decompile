#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140068800.h"

#define FD_SLOTS_class_146376ba0 FD_SLOTS_class_146370a90
struct class_146376ba0_vtbl { FD_SLOTS_class_146376ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376ba0_vtbl) == 256, "");
#define FD_FIELDS_class_146376ba0 FD_FIELDS_class_146370a90 \
    uint8_t _pad_0x48[8]; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146376ba0 { union { struct class_146376ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376ba0 
#ifdef __cplusplus
int32_t vf2(void *a2, struct s_1411cdd30_2 *a3); int8_t vf11(struct s_144eaead0_1 *a2, uint64_t a3, struct s_1405bfe10_33 *a4); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376ba0) == 88, "");
struct s_1411cdd30_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cdd30_2) == 52, "");
struct s_1411cdd30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cdd30_32) == 56, "");

struct class_146376ba0;
struct s_1411cdd30_2;


#ifdef __cplusplus
}
#endif
