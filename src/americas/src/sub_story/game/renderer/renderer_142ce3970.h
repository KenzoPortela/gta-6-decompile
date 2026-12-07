#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634dea0 FD_SLOTS_class_14634dd10
struct class_14634dea0_vtbl { FD_SLOTS_class_14634dea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634dea0_vtbl) == 224, "");
#define FD_FIELDS_class_14634dea0 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8; \
    uint8_t f0x3d_8; \
    uint8_t f0x3e_8; \
    uint8_t f0x3f_8;
struct class_14634dea0 { union { struct class_14634dea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634dea0 
#ifdef __cplusplus
struct class_14634dea0 * ctor(); struct class_14634dea0 * deleting_dtor(uint32_t a2); struct class_146673230 * vf20(struct s_142ce39f0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634dea0) == 64, "");

struct class_14634dea0;

struct class_14634dea0 *sub_142ce3970(void);

#ifdef __cplusplus
}
#endif
