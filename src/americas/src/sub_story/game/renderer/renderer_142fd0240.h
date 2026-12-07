#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"

#define FD_SLOTS_class_1463b4320 FD_SLOTS_class_1463b4280
struct class_1463b4320_vtbl { FD_SLOTS_class_1463b4320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4320_vtbl) == 72, "");
#define FD_FIELDS_class_1463b4320 FD_FIELDS_class_1463b4280 \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463b4320 { union { struct class_1463b4320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4320 
#ifdef __cplusplus
int32_t vf6(struct s_140051d40_34 *a2); struct class_1463b4320 * ctor(); uint64_t vf5(struct s_140051d40_34 *a2); void vf4(struct s_1400016d0_33 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4320) == 64, "");

struct class_1463b4320;

extern const uint8_t g_1463b4320[];

struct class_1463b4320 *sub_142fd0240(void);
void sub_142fd0270(uint64_t a1, struct class_1463b4320 *a2);

#ifdef __cplusplus
}
#endif
