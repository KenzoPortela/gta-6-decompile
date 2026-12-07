#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"

#define FD_SLOTS_class_146627a50 FD_SLOTS_class_146307460 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_146627a50_vtbl { FD_SLOTS_class_146627a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627a50_vtbl) == 128, "");
#define FD_FIELDS_class_146627a50 FD_FIELDS_class_146307460 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x52[22]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            union { uint64_t f0x80_64; double f0x80_f64; }; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint16_t f0x90_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x52[54]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_146627a50 { union { struct class_146627a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627a50 
#ifdef __cplusplus
int32_t vf13(); struct class_146627a50 * ctor(); struct class_146627a50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627a50) == 146, "");

struct class_146627a50;

extern const uint8_t g_146627a50[];

struct class_146627a50 *sub_1418f9cc0(struct class_146627a50 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
