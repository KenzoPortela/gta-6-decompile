#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1465e6050 FD_SLOTS_class_146209118
struct class_1465e6050_vtbl { FD_SLOTS_class_1465e6050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e6050_vtbl) == 8, "");
#define FD_FIELDS_class_1465e6050 FD_FIELDS_class_146209118 \
    uint64_t f0x198_64;  \
    uint64_t f0x1a0_64; \
    uint8_t f0x1a8_8; \
    uint8_t _pad_0x1a9[7];
struct class_1465e6050 { union { struct class_1465e6050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e6050 
#ifdef __cplusplus
struct class_1465e6050 * ctor(struct s_140001140_32 *a2, void *a3); struct class_1465e6050 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e6050) == 432, "");

struct class_1465e6050;


#ifdef __cplusplus
}
#endif
