#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146714230 FD_SLOTS_class_1463cd890
struct class_146714230_vtbl { FD_SLOTS_class_146714230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146714230_vtbl) == 392, "");
#define FD_FIELDS_class_146714230 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    union { uint64_t f0xa8_64; struct class_1463bd850 *f0xa8_p; }; \
    uint8_t f0xb0_8; \
    uint8_t f0xb1_8; \
    uint8_t _pad_0xb2[6];
struct class_146714230 { union { struct class_146714230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146714230 
#ifdef __cplusplus
__regs_t sub_144c48e70(); int32_t vf14(); int32_t vf15(); struct class_146714230 * deleting_dtor(uint32_t a2); uint64_t sub_144c49920(); uint64_t vf44(); void sub_144c48fb0(struct s_14024b9a0_32 *a2); void sub_144c49020(); void vf16(); void vf40(struct s_14024b9a0_32 *a2, uint32_t a3); void vf41(struct class_1463cd830 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146714230) == 184, "");

struct class_146714230;

extern const uint8_t g_146714230[];

struct class_146714230 *sub_144c48a60(uint64_t a1);
struct class_146714230 *sub_144c48ab0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
