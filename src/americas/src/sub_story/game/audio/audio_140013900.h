#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"

#define FD_SLOTS_class_14646d6d0 FD_SLOTS_class_14646d530
struct class_14646d6d0_vtbl { FD_SLOTS_class_14646d6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646d6d0_vtbl) == 416, "");
#define FD_FIELDS_class_14646d6d0 FD_FIELDS_class_14646d530
struct class_14646d6d0 { union { struct class_14646d6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646d6d0 
#ifdef __cplusplus
float vf49(struct s_1407be330_33 *a2, struct s_14001b8c0_0 *a3); int32_t vf50(uint64_t a2); int8_t vf29(struct s_140dd89e0_1 *a2); struct class_14646d6d0 * ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3); struct class_14646d6d0 * ctor_2(struct class_1463e5de0 *a2, struct class_1462e79e0 *a3); uint64_t vf30(); uint64_t vf4(struct s_140040ec0_34 *a2); void * vf47(void *a2); void vf12(struct s_14006dfe0_1 *a2, struct s_140004ce0_1 *a3, uint64_t a4); void vf6(struct s_140242ce0_33 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646d6d0) == 2840, "");
struct s_140013900_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[20];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[8];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[162];
            uint8_t f0xa2_8;
            uint8_t _pad1_0xa3[1];
            uint32_t f0xa4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013900_0) == 168, "");
#define s_140013900_2 class_14646d6d0

struct s_140013900_0;
#define s_140013900_2 class_14646d6d0
struct class_14646d6d0;

struct s_140013900_0 *sub_140013900(struct s_140013900_0 *a1, void *a2, struct s_140013900_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint64_t a12);

#ifdef __cplusplus
}
#endif
