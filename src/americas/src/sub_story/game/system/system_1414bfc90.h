#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"

#define FD_SLOTS_class_146663200 FD_SLOTS_class_146506700 \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146663200_vtbl { FD_SLOTS_class_146663200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663200_vtbl) == 88, "");
#define FD_FIELDS_class_146663200 FD_FIELDS_class_146506700 \
    uint8_t _pad_0x21[7]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[128]; \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[224]; \
    uint16_t f0x1a8_16; \
    uint8_t _pad_0x1aa[6]; \
    uint64_t f0x1b0_64;  \
    uint32_t f0x1b8_32; \
    uint32_t f0x1bc_32; \
    uint64_t f0x1c0_64;
struct class_146663200 { union { struct class_146663200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663200 
#ifdef __cplusplus
int8_t vf6(); struct class_146663200 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146663200) == 456, "");
#define s_1414bfc90_32 class_146628a10

struct class_146663200;

extern const uint8_t g_146663200[];
extern uint64_t g_149e40b40;


#ifdef __cplusplus
}
#endif
