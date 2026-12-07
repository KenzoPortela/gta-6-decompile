#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"

#define FD_SLOTS_class_146681fd0 FD_SLOTS_class_146681e90
struct class_146681fd0_vtbl { FD_SLOTS_class_146681fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681fd0_vtbl) == 160, "");
#define FD_FIELDS_class_146681fd0 FD_FIELDS_class_146681e90 \
    uint8_t _pad_0x430[1032]; \
    uint32_t f0x838_32; \
    uint32_t f0x83c_32; \
    uint64_t f0x840_64;  \
    uint32_t f0x848_32; \
    uint32_t f0x84c_32; \
    uint64_t f0x850_64;
struct class_146681fd0 { union { struct class_146681fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681fd0 
#ifdef __cplusplus
int32_t vf8(); int8_t vf17(void *a2, void *a3, uint64_t a4, uint8_t a5); struct class_146681fd0 * deleting_dtor(uint32_t a2); struct s_145b60880_1 * vf5(struct s_145b60880_1 *a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf4(); void dtor(); void vf10(); void vf18(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681fd0) == 2136, "");

struct class_146681fd0;


#ifdef __cplusplus
}
#endif
