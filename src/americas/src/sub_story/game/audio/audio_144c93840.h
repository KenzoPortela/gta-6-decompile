#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_14670c550 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14670c550_vtbl { FD_SLOTS_class_14670c550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c550_vtbl) == 80, "");
#define FD_FIELDS_class_14670c550 FD_FIELDS_class_14671af50
struct class_14670c550 { union { struct class_14670c550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c550 
#ifdef __cplusplus
void vf6(); void vf7(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c550) == 48, "");

struct class_14670c550;

extern const uint8_t g_14670c550[];

struct class_14670c550 *sub_144c93840(uint64_t a1);
struct class_14670c550 *sub_144c93880(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
