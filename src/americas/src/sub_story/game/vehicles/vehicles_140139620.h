#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"

#define FD_SLOTS_class_146681da0 FD_SLOTS_class_146681970
struct class_146681da0_vtbl { FD_SLOTS_class_146681da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681da0_vtbl) == 232, "");
#define FD_FIELDS_class_146681da0 FD_FIELDS_class_146681970 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x202[20]; \
            uint8_t f0x216_8; \
            uint8_t _pad_0x217[1]; \
            uint64_t f0x218_64;  \
            uint8_t _pad_0x220[4]; \
            uint32_t f0x224_32; \
            uint64_t f0x228_64; \
            uint32_t f0x230_32; \
            uint32_t f0x234_32; \
            uint8_t _pad_0x238[32]; \
            union { uint32_t f0x258_32; float f0x258_f32; }; \
            uint32_t f0x25c_32; \
            uint8_t f0x260_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x202[46]; \
            uint64_t f0x230_64; \
        }; \
    };
struct class_146681da0 { union { struct class_146681da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681da0 
#ifdef __cplusplus
int32_t vf27(struct s_144843510_1 *a2); int32_t vf5(struct s_1404c7a20_1 *a2, void *a3); int32_t vf6(); int8_t vf11(); int8_t vf18(); int8_t vf28(struct s_140004220_32 *a2); struct class_146681da0 * ctor(struct s_14211d570_1 *a2); struct class_146681da0 * deleting_dtor(uint32_t a2); uint64_t vf19(struct s_14006fd70_32 *a2); uint64_t vf2(struct s_1401f7500_143 *a2); uint64_t vf3(); void dtor(); void vf21(struct s_1448427f0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); void vf24(struct s_140196350_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681da0) == 609, "");

struct class_146681da0;


#ifdef __cplusplus
}
#endif
