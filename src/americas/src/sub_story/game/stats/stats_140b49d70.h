#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"

#define FD_SLOTS_class_1465158d0 FD_SLOTS_class_146514310 \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall;
struct class_1465158d0_vtbl { FD_SLOTS_class_1465158d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465158d0_vtbl) == 152, "");
#define FD_FIELDS_class_1465158d0 FD_FIELDS_class_146514310 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0xf0_64; \
            uint64_t f0xf8_64; \
            uint8_t _pad1_0x100[8]; \
            uint64_t f0x108_64; \
        }; \
    };
struct class_1465158d0 { union { struct class_1465158d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465158d0 
#ifdef __cplusplus
int8_t vf14(); struct class_1465158d0 * ctor(uint64_t a2, struct class_14638aef0 *a3, uint32_t a4); uint64_t vf13(struct s_14153c960_0 *a2); void vf7(uint64_t a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465158d0) == 272, "");

struct class_1465158d0;


#ifdef __cplusplus
}
#endif
