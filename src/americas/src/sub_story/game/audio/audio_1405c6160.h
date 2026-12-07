#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#define s_1405c61a0_1 s_140007b80_0

#define FD_SLOTS_class_1461a16d0 FD_SLOTS_class_146310470
struct class_1461a16d0_vtbl { FD_SLOTS_class_1461a16d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a16d0_vtbl) == 856, "");
#define FD_FIELDS_class_1461a16d0 FD_FIELDS_class_146310470 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x1c0_64; \
            uint64_t f0x1c8_64; \
            uint8_t _pad_0x1d0[16]; \
            uint64_t f0x1e0_64;  \
            uint32_t f0x1e8_32; \
            uint32_t f0x1ec_32; \
            union { uint32_t f0x1f0_32; float f0x1f0_f32; }; \
            union { uint32_t f0x1f4_32; float f0x1f4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c0[48]; \
            uint64_t f0x1f0_64; \
        }; \
    };
struct class_1461a16d0 { union { struct class_1461a16d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a16d0 
#ifdef __cplusplus
struct class_1461a16d0 * ctor(); struct class_1461a16d0 * deleting_dtor(uint32_t a2); uint64_t sub_1405c61a0(struct s_140007b80_0 *a2); uint64_t vf38(); uint64_t vf39(); void sub_1422c2ab0(); void vf26(); void vf51();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a16d0) == 504, "");
struct s_1405c61a0_32 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c61a0_32) == 104, "");
#define s_1405c61a0_0 class_1461a16d0

struct class_1461a16d0;
struct s_140007b80_0;


#ifdef __cplusplus
}
#endif
