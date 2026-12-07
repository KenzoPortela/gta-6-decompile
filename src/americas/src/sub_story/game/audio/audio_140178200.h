#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"

#define FD_SLOTS_class_14647cd10 FD_SLOTS_class_14647b528 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647cd10_vtbl { FD_SLOTS_class_14647cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cd10_vtbl) == 56, "");
#define FD_FIELDS_class_14647cd10 FD_FIELDS_class_14647b528 \
    uint8_t _pad_0x3d[3]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint8_t f0x50_8;
struct class_14647cd10 { union { struct class_14647cd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cd10 
#ifdef __cplusplus
int32_t vf4(); int32_t vf5(); int32_t vf6(); struct class_14647cd10 * ctor(uint64_t a2); void vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cd10) == 81, "");

struct class_14647cd10;


#ifdef __cplusplus
}
#endif
