#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#define s_1414eda60_32 s_140001440_32

#define FD_SLOTS_class_1465d1100 FD_SLOTS_class_1465d10c0
struct class_1465d1100_vtbl { FD_SLOTS_class_1465d1100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1100_vtbl) == 56, "");
#define FD_FIELDS_class_1465d1100 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465d1100 { union { struct class_1465d1100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1100 
#ifdef __cplusplus
struct class_1465d1100 * ctor(); void * vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1100) == 32, "");

struct class_1465d1100;
struct s_14004dc20_0;

int32_t sub_1414eda50(void *a1, uint32_t a2, int32_t a3);
uint64_t sub_1414eda60(uint32_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
