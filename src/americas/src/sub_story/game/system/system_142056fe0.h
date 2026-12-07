#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142056fe0_1 s_140086830_43
#define s_142056fe0_32 s_140001440_32
#define s_142056fe0_33 s_1403131c0_33
#define s_142056fe0_34 s_14161d310_43

#define FD_SLOTS_class_14650cb30 FD_SLOTS_class_14650a740
struct class_14650cb30_vtbl { FD_SLOTS_class_14650cb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650cb30_vtbl) == 80, "");
#define FD_FIELDS_class_14650cb30 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14650cb30 { union { struct class_14650cb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650cb30 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650cb30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650cb30) == 32, "");

struct class_14650cb30;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
