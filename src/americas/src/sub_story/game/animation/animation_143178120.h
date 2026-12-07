#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"

#define FD_SLOTS_class_1463cf5e0 FD_SLOTS_class_1463cf160
struct class_1463cf5e0_vtbl { FD_SLOTS_class_1463cf5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf5e0_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf5e0 FD_FIELDS_class_1463cf160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1d[3]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d[3]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463cf5e0 { union { struct class_1463cf5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf5e0 
#ifdef __cplusplus
int32_t vf6(); struct class_1463cf5e0 * ctor(uint64_t a2, uint32_t a3); struct class_1463cf5e0 * deleting_dtor(uint32_t a2); void sub_143178240(struct s_1400016d0_33 *a2); void vf5(struct class_1463cd830 *a2, struct s_143178290_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf5e0) == 48, "");

struct class_1463cf5e0;
struct class_14659e650;
struct class_1466931a0;

extern const uint8_t g_1463cf5e0[];
extern uint64_t g_146d9e5e8;

struct class_1463cf5e0 *class_1466931a0__vf1(uint64_t a1, uint64_t a2, uint32_t a3);
struct class_14659e650 *class_1466931a0__vf3(void);

#ifdef __cplusplus
}
#endif
