#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442aea70_32 s_14003d350_38

#define FD_SLOTS_class_1465d0c60 FD_SLOTS_class_14647ba30
struct class_1465d0c60_vtbl { FD_SLOTS_class_1465d0c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0c60_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0c60 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465d0c60 { union { struct class_1465d0c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0c60 
#ifdef __cplusplus
int8_t vf5(); struct class_1465d0c60 * ctor(void *a2, struct class_1465d0fd0 *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0c60) == 32, "");
struct s_1442aea70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442aea70_1) == 24, "");
#define s_1442aea70_33 class_146628a10

struct class_14659e650;
struct class_1465d0c60;
struct class_1465d0fd0;
struct s_1442aea70_1;

extern const uint8_t g_1465d0c60[];
extern uint64_t g_146cd7ec8;

int8_t class_1465d0fd0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d0fd0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d0fd0__vf8(void);

#ifdef __cplusplus
}
#endif
