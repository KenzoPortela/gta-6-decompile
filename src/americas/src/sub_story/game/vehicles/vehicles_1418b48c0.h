#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1418b4bd0_0 s_140030170_0
#define s_1418b4bd0_32 s_140050480_34
#define s_1418b4900_32 s_140001440_32
#define s_1418b4950_32 s_140001550_32
#define s_1418b4950_33 s_140001440_32
#define s_1418b4950_34 s_140003a10_33
#define s_1418b4950_35 s_140003a10_33
#define s_1418b4ad0_32 s_140001440_32
#define s_1418b4ad0_34 s_140003730_35
#define s_1418b4ad0_35 s_140001440_34
#define s_1418b4ad0_36 s_1400095a0_32
#define s_1418b4b70_0 s_140214c90_0
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465d0de0 FD_SLOTS_class_14647ba30
struct class_1465d0de0_vtbl { FD_SLOTS_class_1465d0de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0de0_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0de0 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465d0de0 { union { struct class_1465d0de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0de0 
#ifdef __cplusplus
int8_t vf4(); int8_t vf5(); struct class_1465d0de0 * ctor(void *a2, struct class_1465d93b0 *a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0de0) == 28, "");
struct s_1418b4ad0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4ad0_33) == 144, "");
struct s_1418b4b70_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4b70_1) == 12, "");
#define s_1418b4950_0 class_1465d0de0

struct class_1465d0de0;
struct s_140214c90_0;
struct s_1418b4b70_1;
struct s_140030170_0;
struct s_140214df0_32;

int8_t sub_1418b4900(struct s_144db7a60_0 *a1);
void sub_1418b4950(struct class_1465d0de0 *a1);
int8_t sub_1418b4ad0(struct s_144db7a60_0 *a1);
void sub_1418b4b70(struct s_1418b4b70_0 *a1, struct s_1418b4b70_1 *a2, uint32_t a3, uint8_t a4);
uint64_t sub_1418b4bd0(struct s_1418b4bd0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
