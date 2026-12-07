#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146646f60 FD_SLOTS_class_146647b40
struct class_146646f60_vtbl { FD_SLOTS_class_146646f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646f60_vtbl) == 32, "");
#define FD_FIELDS_class_146646f60 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t _pad_0x28[40]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[11]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146646f60 { union { struct class_146646f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646f60 
#ifdef __cplusplus
struct class_1465bb800 * vf1(); struct class_146646f60 * ctor(); struct class_146646f60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646f60) == 112, "");

struct class_146646f60;

extern const uint8_t g_146646f60[];


#ifdef __cplusplus
}
#endif
