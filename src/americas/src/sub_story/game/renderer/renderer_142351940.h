#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"

#define FD_SLOTS_class_1461bc9d0 FD_SLOTS_class_1461b2890
struct class_1461bc9d0_vtbl { FD_SLOTS_class_1461bc9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc9d0_vtbl) == 248, "");
#define FD_FIELDS_class_1461bc9d0 FD_FIELDS_class_1461b2890 \
    uint8_t _pad_0x87[633]; \
    union { uint64_t f0x300_64; struct class_1461bc9d0 *f0x300_p; }; \
    uint64_t f0x308_64; \
    uint64_t f0x310_64;  \
    uint64_t f0x318_64;  \
    uint64_t f0x320_64;
struct class_1461bc9d0 { union { struct class_1461bc9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc9d0 
#ifdef __cplusplus
int32_t vf7(struct s_140003730_35 *a2); int32_t vf8(); int8_t vf18(); struct class_1461bc9d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc9d0) == 808, "");

struct class_1461bc9d0;


#ifdef __cplusplus
}
#endif
