#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"

#define FD_SLOTS_class_1461b2790 FD_SLOTS_class_1461b2890
struct class_1461b2790_vtbl { FD_SLOTS_class_1461b2790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2790_vtbl) == 248, "");
#define FD_FIELDS_class_1461b2790 FD_FIELDS_class_1461b2890 \
    uint8_t _pad_0x87[1]; \
    uint64_t f0x88_64; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[9]; \
    uint8_t f0xb1_8; \
    uint8_t _pad_0xb2[2]; \
    uint8_t f0xb4_8; \
    uint8_t _pad_0xb5[3];
struct class_1461b2790 { union { struct class_1461b2790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b2790 
#ifdef __cplusplus
int32_t vf13(struct s_140003730_35 *a2, uint32_t a3); int32_t vf17(struct s_14131c370_1 *a2); int32_t vf25(struct s_140014c20_0 *a2); int32_t vf26(struct s_140014c20_0 *a2); int32_t vf7(struct s_140003730_35 *a2); struct class_1461b2790 * ctor(); struct class_1461b2790 * deleting_dtor(uint32_t a2); uint64_t vf12(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2790) == 184, "");

struct class_1461b2790;


#ifdef __cplusplus
}
#endif
