#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"

#define FD_SLOTS_class_1461d9dc0 FD_SLOTS_class_1461d8dd0
struct class_1461d9dc0_vtbl { FD_SLOTS_class_1461d9dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d9dc0_vtbl) == 576, "");
#define FD_FIELDS_class_1461d9dc0 FD_FIELDS_class_1461d8dd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3e2[6]; \
            uint64_t f0x3e8_64;  \
            uint64_t f0x3f0_64;  \
            uint64_t f0x3f8_64; \
            uint8_t _pad_0x400[8]; \
            uint32_t f0x408_32; \
            uint8_t _pad_0x40c[4]; \
            uint32_t f0x410_32; \
            uint8_t _pad_0x414[4]; \
            uint64_t f0x418_64;  \
            uint32_t f0x420_32; \
            uint8_t _pad_0x424[4]; \
            uint32_t f0x428_32; \
            uint8_t _pad_0x42c[8]; \
            uint32_t f0x434_32; \
            uint8_t _pad_0x438[4]; \
            uint32_t f0x43c_32; \
            uint32_t f0x440_32; \
            uint8_t _pad_0x444[16]; \
            uint64_t f0x454_64; \
            union { uint32_t f0x45c_32; float f0x45c_f32; }; \
            uint8_t _pad_0x460[12]; \
            uint64_t f0x46c_64; \
            uint8_t _pad_0x474[4]; \
            uint32_t f0x478_32; \
            uint8_t _pad_0x47c[4]; \
            uint32_t f0x480_32; \
            uint32_t f0x484_32; \
            uint8_t _pad_0x488[4]; \
            uint32_t f0x48c_32; \
            uint8_t _pad_0x490[4]; \
            uint32_t f0x494_32; \
            uint32_t f0x498_32; \
            uint8_t _pad_0x49c[4]; \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[4]; \
            uint32_t f0x4a8_32; \
            uint32_t f0x4ac_32; \
            uint8_t _pad_0x4b0[4]; \
            uint32_t f0x4b4_32; \
            uint8_t _pad_0x4b8[4]; \
            uint32_t f0x4bc_32; \
            uint32_t f0x4c0_32; \
            uint8_t _pad_0x4c4[12]; \
            uint32_t f0x4d0_32; \
            uint8_t _pad_0x4d4[4]; \
            uint32_t f0x4d8_32; \
            uint8_t _pad_0x4dc[4]; \
            uint64_t f0x4e0_64;  \
            uint32_t f0x4e8_32; \
            uint8_t _pad_0x4ec[4]; \
            uint32_t f0x4f0_32; \
            uint8_t _pad_0x4f4[8]; \
            uint32_t f0x4fc_32; \
            uint8_t _pad_0x500[4]; \
            uint32_t f0x504_32; \
            uint32_t f0x508_32; \
            uint8_t _pad_0x50c[16]; \
            uint64_t f0x51c_64; \
            union { uint32_t f0x524_32; float f0x524_f32; }; \
            uint8_t _pad_0x528[12]; \
            uint64_t f0x534_64; \
            uint32_t f0x53c_32; \
            uint8_t _pad_0x540[12]; \
            uint64_t f0x54c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3e2[26]; \
            union { uint32_t f0x3fc_32; float f0x3fc_f32; }; \
            uint8_t _pad1_0x400[16]; \
            uint64_t f0x410_64; \
            uint8_t _pad1_0x418[16]; \
            uint64_t f0x428_64; \
            uint8_t _pad1_0x430[168]; \
            uint64_t f0x4d8_64; \
            uint8_t _pad1_0x4e0[16]; \
            uint64_t f0x4f0_64; \
        }; \
    };
struct class_1461d9dc0 { union { struct class_1461d9dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d9dc0 
#ifdef __cplusplus
float vf44(); float vf45(); int32_t vf42(); int32_t vf9(); int8_t vf10(); int8_t vf33(uint64_t a2); int8_t vf34(); struct class_1461d9dc0 * ctor(); struct class_1461d9dc0 * deleting_dtor(uint32_t a2); uint128_t vf14(); uint64_t vf30(); uint64_t vf5(); void * vf8(void *a2); void vf15(); void vf19(struct s_1402232b0_2 *a2); void vf21(float a2); void vf39(struct s_1400b2cf0_38 *a2); void vf55(); void vf57(); void vf59(); void vf62(); void vf63(); void vf64(); void vf65();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d9dc0) == 1364, "");
struct s_140055dd0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055dd0_32) == 80, "");

struct class_1461d9dc0;


#ifdef __cplusplus
}
#endif
