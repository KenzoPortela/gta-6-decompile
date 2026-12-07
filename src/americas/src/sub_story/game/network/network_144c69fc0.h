#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467127f0 FD_SLOTS_class_1463cd890
struct class_1467127f0_vtbl { FD_SLOTS_class_1467127f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467127f0_vtbl) == 392, "");
#define FD_FIELDS_class_1467127f0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[28]; \
    union { uint64_t f0xb8_64; struct class_146568900 *f0xb8_p; }; \
    union { uint64_t f0xc0_64; struct class_146597d80 *f0xc0_p; }; \
    uint8_t _pad_0xc8[48];
struct class_1467127f0 { union { struct class_1467127f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467127f0 
#ifdef __cplusplus
int32_t vf15(struct s_1400525e0_33 *a2); struct class_1467127f0 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf16(); void vf40(struct s_1400525e0_33 *a2, uint32_t a3); void vf41(struct s_142212f60_16 *a2, uint32_t a3); void vf42(struct s_14023f840_40 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467127f0) == 248, "");

struct class_1467127f0;

extern const uint8_t g_1467127f0[];

struct class_1467127f0 *sub_144c69fc0(uint64_t a1);
struct class_1467127f0 *sub_144c6a010(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
