#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_141894ac0_1 s_14003dfb0_32
#define s_141894ac0_32 s_1402606e0_32
#define s_141894ac0_33 s_1402606e0_32
#define s_141894ac0_34 s_1402606e0_32
#define s_141894ac0_35 s_1402606e0_32
#define s_141894ac0_36 s_1402606e0_32

#define FD_SLOTS_class_1465b9460 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465b9460_vtbl { FD_SLOTS_class_1465b9460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9460_vtbl) == 112, "");
#define FD_SLOTS_class_146646a30 FD_SLOTS_class_146647b40
struct class_146646a30_vtbl { FD_SLOTS_class_146646a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646a30_vtbl) == 32, "");
#define FD_FIELDS_class_1465b9460 FD_FIELDS_class_1466c7160
struct class_1465b9460 { union { struct class_1465b9460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9460 
#ifdef __cplusplus
struct class_1465b9460 * ctor(struct class_146646a30 *a2); struct class_1465b9460 * ctor_2(struct class_146646a30 *a2); struct class_1465b9460 * deleting_dtor(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor_2(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9460) == 1640, "");
#define FD_FIELDS_class_146646a30 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146646a30 { union { struct class_146646a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646a30 
#ifdef __cplusplus
struct class_1465b9460 * vf1(); struct class_146646a30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646a30) == 32, "");
struct s_141894ac0_37 {
    uint8_t _pad_0x0[1004];
    uint8_t f0x3ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894ac0_37) == 1005, "");
#define s_141894a90_0 class_1465b9460
#define s_141894a90_32 class_146646a30
#define s_141894ac0_0 class_146646a30

struct class_1465b9460;
struct class_146646a30;
struct s_14003dfb0_32;

void sub_141894a90(struct class_1465b9460 *a1);
void sub_141894ac0(struct class_146646a30 *a1, struct s_141894ac0_1 *a2);

#ifdef __cplusplus
}
#endif
