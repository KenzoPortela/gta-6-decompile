#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"

#define FD_SLOTS_class_1466e1570 FD_SLOTS_class_1466e1470
struct class_1466e1570_vtbl { FD_SLOTS_class_1466e1570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1570_vtbl) == 120, "");
#define FD_FIELDS_class_1466e1570 FD_FIELDS_class_1466e1470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[4]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
        }; \
    };
struct class_1466e1570 { union { struct class_1466e1570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1570 
#ifdef __cplusplus
int32_t vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4); int32_t vf5(struct s_14008e810_0 *a2, struct s_1412eab00_33 *a3); int32_t vf6(void *a2, struct s_1412eab00_33 *a3); int32_t vf7(struct s_1412eab00_33 *a2); struct class_1466e1570 * ctor(); uint64_t vf10(); uint64_t vf11(struct s_140001830_35 *a2); void vf9(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1570) == 72, "");

struct class_1466e1570;

void sub_144b80c50(uint64_t a1, struct class_1466e1570 *a2);

#ifdef __cplusplus
}
#endif
