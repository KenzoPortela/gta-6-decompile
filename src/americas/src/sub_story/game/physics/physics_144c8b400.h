#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466ff8c0 FD_SLOTS_class_1463cd890
struct class_1466ff8c0_vtbl { FD_SLOTS_class_1466ff8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff8c0_vtbl) == 392, "");
#define FD_FIELDS_class_1466ff8c0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_1466ff8c0 { union { struct class_1466ff8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff8c0 
#ifdef __cplusplus
int32_t vf15(struct class_1463cd830 *a2); int32_t vf44(); struct class_1466ff8c0 * ctor(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf41(struct s_140007de0_32 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff8c0) == 168, "");

struct class_1466ff8c0;

extern const uint8_t g_1466ff8c0[];

uint64_t sub_144c8b400(uint64_t a1);
struct class_1466ff8c0 *sub_144c8b430(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
