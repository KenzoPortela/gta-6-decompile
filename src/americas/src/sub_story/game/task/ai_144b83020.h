#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"

#define FD_SLOTS_class_1466e17f0 FD_SLOTS_class_1466e14f0
struct class_1466e17f0_vtbl { FD_SLOTS_class_1466e17f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e17f0_vtbl) == 128, "");
#define FD_FIELDS_class_1466e17f0 FD_FIELDS_class_1466e14f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1466e17f0 { union { struct class_1466e17f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e17f0 
#ifdef __cplusplus
int32_t vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4); struct class_1466e17f0 * deleting_dtor(uint32_t a2); void vf8(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e17f0) == 80, "");

struct class_1466e17f0;

extern const uint8_t g_1466e17f0[];

struct class_1466e17f0 *sub_144b83020(void);
void sub_144b83060(uint64_t a1, struct class_1466e17f0 *a2);

#ifdef __cplusplus
}
#endif
