#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400947a0.h"

#define FD_SLOTS_class_14639cab0 FD_SLOTS_class_14639bae0 \
    fn_t vf65; \
    fn_t vf66;
struct class_14639cab0_vtbl { FD_SLOTS_class_14639cab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639cab0_vtbl) == 536, "");
#define FD_FIELDS_class_14639cab0 FD_FIELDS_class_14639bae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t _pad_0x23[1]; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint8_t _pad1_0x18[8]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[2]; \
            uint64_t f0x24_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x10[16]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x10[17]; \
            uint16_t f0x21_16; \
        }; \
    };
struct class_14639cab0 { union { struct class_14639cab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639cab0 
#ifdef __cplusplus
int32_t vf5(); int32_t vf65(); struct class_14639cab0 * ctor(struct class_14639ca80 *a2); struct class_14639cab0 * deleting_dtor(uint32_t a2); struct s_140005030_32 * vf14(struct s_140005030_32 *a2); struct s_1400947e0_0 * vf17(uint64_t a2); struct s_1400947e0_0 * vf58(); struct s_1400947e0_0 * vf9(); uint64_t vf2(); uint64_t vf33(); uint64_t vf42(); void dtor(); void vf10(uint32_t a2); void vf11(); void vf4(void *a2, uint8_t a3); void vf43(void *a2); void vf57(uint8_t a2); void vf59(); void vf64(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639cab0) == 56, "");

struct class_14639cab0;

int32_t class_14639cab0__vf6(struct class_14639cab0 *self);

#ifdef __cplusplus
}
#endif
