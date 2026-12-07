#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#define s_144f47bd0_1 s_1407b64d0_1

#define FD_SLOTS_class_146515040 FD_SLOTS_class_146514a70
struct class_146515040_vtbl { FD_SLOTS_class_146515040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146515040_vtbl) == 328, "");
#define FD_FIELDS_class_146515040 FD_FIELDS_class_146514a70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[96]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x120_64; \
        }; \
    };
struct class_146515040 { union { struct class_146515040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146515040 
#ifdef __cplusplus
int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); struct class_146515040 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146515040 * deleting_dtor(uint32_t a2); uint64_t vf37(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint64_t a6); void sub_145a4ffd0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146515040) == 400, "");

struct class_146515040;
struct s_1407b64d0_1;
#define s_144f47bd0_2 class_1462e6510
struct class_1462e6510;


#ifdef __cplusplus
}
#endif
