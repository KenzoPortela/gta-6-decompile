#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

#define FD_SLOTS_class_146699e40 FD_SLOTS_class_146696f80 \
    fn_t vf58; \
    fn_t vf59; \
    fn_t vf60; \
    fn_t vf61; \
    fn_t vf62; \
    fn_t vf63; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66;
struct class_146699e40_vtbl { FD_SLOTS_class_146699e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146699e40_vtbl) == 536, "");
#define FD_FIELDS_class_146699e40 FD_FIELDS_class_146696f80 \
    uint8_t f0x3b40_8; \
    uint8_t _pad_0x3b41[15];
struct class_146699e40 { union { struct class_146699e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146699e40 
#ifdef __cplusplus
int8_t sub_144f62b10(void *a2, void *a3); int8_t vf57(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint32_t a4); struct class_146699e40 * ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_146699e40 * ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_146699e40 * ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint64_t x1); struct class_146699e40 * sub_1408bb860(uint32_t a2); struct s_1403a4fc0_16 * vf21(void *a2, uint64_t a3); uint64_t vf20(void *a2, uint8_t a3); uint64_t vf56(); uint64_t vf56(uint64_t x1); uint64_t vf56(uint64_t x1, uint64_t x2); uint64_t vf56(uint64_t x1, uint64_t x2, uint64_t x3); void * vf19(void *a2, uint64_t a3); void * vf22(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146699e40) == 15184, "");
#define s_140007d30_0 class_146699e40

#define s_140007d30_0 class_146699e40
struct class_146699e40;

void *sub_140007d30(struct s_140007d30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
