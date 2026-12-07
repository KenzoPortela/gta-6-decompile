#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"

#define FD_SLOTS_class_146196a10 FD_SLOTS_class_146196cb0 \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall;
struct class_146196a10_vtbl { FD_SLOTS_class_146196a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196a10_vtbl) == 224, "");
#define FD_FIELDS_class_146196a10 FD_FIELDS_class_146196cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[1]; \
            uint16_t f0x1d_16; \
        }; \
    };
struct class_146196a10 { union { struct class_146196a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196a10 
#ifdef __cplusplus
struct class_146196a10 * ctor(uint32_t a2, uint8_t a3); uint64_t vf24(void *a2, uint64_t a3, uint8_t a4, uint32_t a5); uint64_t vf7(uint64_t a2); uint64_t vf8(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196a10) == 32, "");

struct class_14619a4c0;

extern const uint8_t g_14619a4c0[];

struct class_14619a4c0 *sub_14176b020(void);

#ifdef __cplusplus
}
#endif
