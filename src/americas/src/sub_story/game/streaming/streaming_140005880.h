#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"

#define FD_SLOTS_class_1463cdc30 FD_SLOTS_class_1463cdb30
struct class_1463cdc30_vtbl { FD_SLOTS_class_1463cdc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdc30_vtbl) == 120, "");
#define FD_FIELDS_class_1463cdc30 FD_FIELDS_class_1463cdb30 \
    uint64_t f0x1d0_64;  \
    uint64_t f0x1d8_64;  \
    uint8_t f0x1e0_8; \
    uint8_t _pad_0x1e1[7]; \
    uint64_t f0x1e8_64; \
    uint8_t _pad_0x1f0[80];
struct class_1463cdc30 { union { struct class_1463cdc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdc30 
#ifdef __cplusplus
struct class_1463cdc30 * ctor(struct s_1402ca950_34 *a2); struct class_1463cdc30 * deleting_dtor(uint32_t a2); void * vf12(void *a2); void * vf13(void *a2); void * vf7(void *a2); void vf11(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdc30) == 576, "");

struct class_1463cdc30;

extern const uint8_t g_1463cdc30[];


#ifdef __cplusplus
}
#endif
