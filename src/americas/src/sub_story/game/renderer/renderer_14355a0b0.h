#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"

#define FD_SLOTS_class_146514ef0 FD_SLOTS_class_146514a70
struct class_146514ef0_vtbl { FD_SLOTS_class_146514ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514ef0_vtbl) == 328, "");
#define FD_FIELDS_class_146514ef0 FD_FIELDS_class_146514a70 \
    uint64_t f0x120_64; \
    uint64_t f0x128_64;  \
    uint8_t _pad_0x130[104];
struct class_146514ef0 { union { struct class_146514ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514ef0 
#ifdef __cplusplus
int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); int32_t vf8(struct s_140007b80_0 *a2); struct class_146514ef0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); uint64_t vf37(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint64_t a6); uint64_t vf38(struct s_140afe9c0_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514ef0) == 408, "");

struct class_146514ef0;

struct class_146514ef0 *class_1464713d0__vf1(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
