#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#define s_144c96d80_0 s_140096f50_136

#define FD_SLOTS_class_14670c180 FD_SLOTS_class_1466feb10
struct class_14670c180_vtbl { FD_SLOTS_class_14670c180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c180_vtbl) == 496, "");
#define FD_FIELDS_class_14670c180 FD_FIELDS_class_1466feb10
struct class_14670c180 { union { struct class_14670c180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c180 
#ifdef __cplusplus
int32_t vf44(struct s_14023cbc0_0 *a2); int32_t vf53(void *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6); int32_t vf57(struct s_1406efa50_0 *a2, struct s_1400cacd0_33 *a3, uint32_t a4); int8_t vf56(void *a2); uint64_t vf41(struct s_14023cbc0_0 *a2, uint64_t a3); uint64_t vf58(); uint64_t vf59(); uint64_t vf60(); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c180) == 264, "");

struct class_14670c180;
struct s_140096f50_136;

extern const uint8_t g_14670c180[];

struct class_14670c180 *sub_144c96cf0(uint64_t a1);
struct class_14670c180 *sub_144c96d30(uint64_t a1, void *a2);
int32_t sub_144c96d80(struct s_144c96d80_0 *a1);
uint64_t sub_144c96da0(void *a1);
void sub_144c96db0(struct class_14670c180 *a1);

#ifdef __cplusplus
}
#endif
