#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"

#define FD_SLOTS_class_1466e14f0 FD_SLOTS_class_1466e1470 \
    fn_t vf15;
struct class_1466e14f0_vtbl { FD_SLOTS_class_1466e14f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e14f0_vtbl) == 128, "");
#define FD_FIELDS_class_1466e14f0 FD_FIELDS_class_1466e1470 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;  \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    uint8_t _pad_0x44[4];
struct class_1466e14f0 { union { struct class_1466e14f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e14f0 
#ifdef __cplusplus
int32_t sub_145ace150(struct s_141d2c210_0 *a2, struct s_1412eab00_33 *a3, struct s_1401d36d0_35 *a4); int32_t vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4); int32_t vf5(struct s_14008e810_0 *a2, struct s_1412eab00_33 *a3); int32_t vf6(void *a2, struct s_1412eab00_33 *a3); int8_t vf13(uint64_t a2, void *a3, void *a4); int8_t vf7(struct s_1412eab00_33 *a2); struct class_1466e14f0 * ctor(); struct class_1466e14f0 * deleting_dtor(uint32_t a2); struct s_145bf9290_16 * vf11(struct s_1412eab00_33 *a2, uint8_t a3); uint64_t vf10(uint64_t a2, uint64_t a3); uint64_t vf8(struct s_140003fc0_0 *a2); void * vf12(void *a2, struct s_1412eab00_33 *a3); void * vf15(void *a2, uint64_t a3, uint64_t a4); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e14f0) == 72, "");

struct class_1466e14f0;

struct class_1466e14f0 *sub_140f22120(void);

#ifdef __cplusplus
}
#endif
