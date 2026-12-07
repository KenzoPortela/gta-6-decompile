#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400947a0.h"

#define FD_SLOTS_class_14639c3d0 FD_SLOTS_class_14639bae0 \
    fn_t vf65;
struct class_14639c3d0_vtbl { FD_SLOTS_class_14639c3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639c3d0_vtbl) == 528, "");
#define FD_FIELDS_class_14639c3d0 FD_FIELDS_class_14639bae0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[24]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14639c3d0 { union { struct class_14639c3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639c3d0 
#ifdef __cplusplus
int32_t vf52(); int32_t vf6(); struct class_14639c3d0 * ctor(struct class_14639df10 *a2); struct s_1400947e0_0 * vf12(); uint64_t vf2(); uint64_t vf33(); uint64_t vf50(); uint64_t vf53(uint32_t a2); uint64_t vf56(); void dtor(); void vf1(); void vf10(uint32_t a2); void vf11(); void vf37(); void vf4(void *a2); void vf5(); void vf57(uint32_t a2); void vf58(); void vf59(); void vf62(); void vf63(uint32_t a2); void vf64(struct s_140003fc0_0 *a2); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639c3d0) == 44, "");

struct class_14639c3d0;


#ifdef __cplusplus
}
#endif
