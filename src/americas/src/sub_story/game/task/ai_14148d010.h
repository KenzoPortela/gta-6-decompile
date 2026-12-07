#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#define s_14148d010_34 s_1400016d0_33
#define s_14148d010_2 s_14148cf00_2
#define s_14148d010_33 s_1400019e0_34
#define s_14148d010_35 s_140c11710_33
#define s_14148d010_36 s_1400019e0_34
#define s_14148d010_37 s_1400019e0_34

#define FD_SLOTS_class_1466ff250 FD_SLOTS_class_1466ff2f0 \
    fn_t vf18;
struct class_1466ff250_vtbl { FD_SLOTS_class_1466ff250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff250_vtbl) == 152, "");
#define FD_FIELDS_class_1466ff250 FD_FIELDS_class_1466ff2f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t f0x2f_8; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1466ff250 { union { struct class_1466ff250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff250 
#ifdef __cplusplus
int32_t vf2(struct class_1463cd830 *a2, struct s_14148cf00_2 *a3); struct class_14668da50 * vf4(); struct class_1466ff250 * deleting_dtor(uint32_t a2); void dtor(); void vf11(struct class_1463cd830 *a2, void *a3); void vf13(uint64_t a2, uint32_t a3, void *a4); void vf14(uint64_t a2, void *a3, struct s_14003d350_40 *a4, uint8_t a5); void vf3(uint64_t a2, void *a3); void vf5(uint64_t a2, void *a3, uint32_t a4); void vf6(struct class_1463cd830 *a2, void *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff250) == 56, "");
struct s_14148d010_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[45];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[188];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d010_32) == 276, "");

struct class_1466ff250;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_14148cf00_2;


#ifdef __cplusplus
}
#endif
