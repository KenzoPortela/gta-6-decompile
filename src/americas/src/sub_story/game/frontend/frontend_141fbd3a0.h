#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#define s_141fbd3a0_1 s_140591190_1

#define FD_SLOTS_class_146317ad0 FD_SLOTS_class_146310470 \
    fn_t vf107; \
    fn_t vf108; \
    fn_t vf109;
struct class_146317ad0_vtbl { FD_SLOTS_class_146317ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317ad0_vtbl) == 880, "");
#define FD_FIELDS_class_146317ad0 FD_FIELDS_class_146310470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint64_t f0x1c8_64; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            union { uint32_t f0x1dc_32; float f0x1dc_f32; }; \
            uint32_t f0x1e0_32; \
            uint32_t f0x1e4_32; \
            uint32_t f0x1e8_32; \
            uint32_t f0x1ec_32; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint16_t f0x1f8_16; \
            uint8_t f0x1fa_8; \
            uint8_t f0x1fb_8; \
            uint8_t f0x1fc_8; \
            uint8_t f0x1fd_8; \
            uint8_t f0x1fe_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c0[16]; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64; \
            uint8_t _pad1_0x1e0[8]; \
            uint64_t f0x1e8_64; \
            uint8_t _pad1_0x1f0[11]; \
            uint32_t f0x1fb_32; \
        }; \
    };
struct class_146317ad0 { union { struct class_146317ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317ad0 
#ifdef __cplusplus
int32_t vf108(); int32_t vf109(); int32_t vf80(uint32_t a2); int32_t vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6); struct class_146317ad0 * ctor_2(); struct class_146317ad0 * deleting_dtor(uint32_t a2); uint64_t sub_142a37db0(struct s_14050c330_0 *a2); uint64_t sub_142a37fa0(uint32_t a2, struct s_14050c330_0 *a3); uint64_t vf1(void *a2); uint64_t vf16(struct s_140591190_1 *a2); uint64_t vf83(struct s_14050c330_0 *a2); uint64_t vf95(struct s_14230ba90_0 *a2, struct s_1408fec60_37 *a3); void ctor(); void sub_142a39c20(struct s_140003340_34 *a2, void *a3); void sub_142a39ec0(void *a2); void sub_142a3a2d0(uint32_t a2, void *a3, void *a4, uint64_t a5); void vf107(); void vf26(); void vf51(); void vf84(struct s_14050c330_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146317ad0) == 511, "");

struct class_146317ad0;
struct s_140591190_1;


#ifdef __cplusplus
}
#endif
