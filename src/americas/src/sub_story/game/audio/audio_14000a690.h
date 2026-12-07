#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_14000a690_33 s_140001440_32

#define FD_SLOTS_class_1466cd800 FD_SLOTS_class_1466cd890
struct class_1466cd800_vtbl { FD_SLOTS_class_1466cd800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd800_vtbl) == 136, "");
#define FD_FIELDS_class_1466cd800 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[8]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1466cd800 { union { struct class_1466cd800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd800 
#ifdef __cplusplus
int32_t vf4(); struct class_1466cd800 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd800 * deleting_dtor(uint32_t a2); uint64_t vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd800) == 80, "");
struct s_14000a690_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a690_32) == 160, "");

struct class_1466cd800;


#ifdef __cplusplus
}
#endif
