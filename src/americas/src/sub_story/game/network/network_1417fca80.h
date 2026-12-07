#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_1417fca80_32 s_140006c10_32
#define s_1417fcad0_32 s_140014c20_0

#define FD_SLOTS_class_1463094e0 FD_SLOTS_class_146309480 \
    fn_t vf12__purecall;
struct class_1463094e0_vtbl { FD_SLOTS_class_1463094e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463094e0_vtbl) == 104, "");
#define FD_FIELDS_class_1463094e0 FD_FIELDS_class_146309480
struct class_1463094e0 { union { struct class_1463094e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463094e0 
#ifdef __cplusplus
struct class_1463094e0 * ctor(uint16_t a2, struct s_1401a3360_32 *a3, uint32_t a4); void * vf10(void *a2); void sub_1417fcb10(void *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463094e0) == 32, "");

struct class_1463094e0;

uint64_t class_14630a2a0__vf12(void);
void sub_1417fcad0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
