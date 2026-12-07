#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e33c0 FD_SLOTS_class_1465e1ef0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1465e33c0_vtbl { FD_SLOTS_class_1465e33c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e33c0_vtbl) == 176, "");
#define FD_FIELDS_class_1465e33c0 FD_FIELDS_class_1465e1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[52]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[3]; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[20]; \
            uint16_t f0xa4_16; \
            uint8_t f0xa6_8; \
            uint8_t _pad_0xa7[9]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[68]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_1465e33c0 { union { struct class_1465e33c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e33c0 
#ifdef __cplusplus
int32_t vf18(); struct class_1465e33c0 * ctor(struct s_14001b020_1 *a2); struct class_1465e33c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e33c0) == 176, "");

struct class_1465e33c0;

extern const uint8_t g_1465e33c0[];


#ifdef __cplusplus
}
#endif
