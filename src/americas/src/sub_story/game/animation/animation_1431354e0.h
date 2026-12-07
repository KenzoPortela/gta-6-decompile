#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_1463cded0 FD_SLOTS_class_14671af50 \
    fn_t vf5;
struct class_1463cded0_vtbl { FD_SLOTS_class_1463cded0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cded0_vtbl) == 48, "");
#define FD_FIELDS_class_1463cded0 FD_FIELDS_class_14671af50 \
    uint8_t _pad_0x30[64]; \
    uint64_t f0x70_64;
struct class_1463cded0 { union { struct class_1463cded0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cded0 
#ifdef __cplusplus
struct class_1463cded0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cded0) == 120, "");

struct class_1463cded0;


#ifdef __cplusplus
}
#endif
