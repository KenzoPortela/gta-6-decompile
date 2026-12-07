#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442ae6d0_32 s_14003d350_38

#define FD_SLOTS_class_1465d0d80 FD_SLOTS_class_14647ba30
struct class_1465d0d80_vtbl { FD_SLOTS_class_1465d0d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0d80_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0d80 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465d0d80 { union { struct class_1465d0d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0d80 
#ifdef __cplusplus
int32_t vf4(); int8_t vf5(); struct class_1465d0d80 * ctor(void *a2, struct class_1465d9360 *a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0d80) == 32, "");
struct s_1442ae6d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae6d0_1) == 24, "");
#define s_1442ae6d0_33 class_146628a10

struct class_1465d0d80;
struct class_1465d9360;
struct s_1442ae6d0_1;

extern const uint8_t g_1465d0d80[];

int8_t class_1465d9360__vf5(uint64_t a1, uint32_t a2);
void *class_1465d9360__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
