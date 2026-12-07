#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442aef50_32 s_14003d350_38

#define FD_SLOTS_class_1465d0c00 FD_SLOTS_class_14647ba30
struct class_1465d0c00_vtbl { FD_SLOTS_class_1465d0c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0c00_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0c00 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[6]; \
            uint64_t f0x1e_64; \
        }; \
    };
struct class_1465d0c00 { union { struct class_1465d0c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0c00 
#ifdef __cplusplus
int8_t vf5(); struct class_1465d0c00 * ctor(void *a2, struct class_1465d0f80 *a3); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0c00) == 44, "");
struct s_1442aef50_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442aef50_1) == 24, "");
#define s_1442aef50_33 class_146628a10

struct class_14659e650;
struct class_1465d0c00;
struct class_1465d0f80;
struct s_1442aef50_1;

extern const uint8_t g_1465d0c00[];
extern uint64_t g_146cd7d98;

int8_t class_1465d0f80__vf5(uint64_t a1, uint32_t a2);
void *class_1465d0f80__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d0f80__vf8(void);

#ifdef __cplusplus
}
#endif
