#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#define s_1402ba4e0_0 s_1400016d0_33
#define s_1402ba570_0 s_1400016d0_33
#define s_1402bac90_0 s_1400016d0_33
#define s_1402ba5a0_0 s_14003ef50_0
#define s_1402ba5a0_33 s_14003ef50_0
#define s_1402ba5a0_2 s_1400485b0_0
#define s_1402ba5a0_32 s_14021f800_32

#define FD_SLOTS_class_146683b30 FD_SLOTS_class_1466839d0
struct class_146683b30_vtbl { FD_SLOTS_class_146683b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683b30_vtbl) == 168, "");
#define FD_FIELDS_class_146683b30 FD_FIELDS_class_1466839d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1408_32; \
            uint32_t f0x140c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x1408_64; \
        }; \
    };
struct class_146683b30 { union { struct class_146683b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683b30 
#ifdef __cplusplus
float vf8(); int32_t vf15(void *a2); int8_t vf13(void *a2, uint32_t a3); int8_t vf14(void *a2, uint8_t a3, uint128_t a4); int8_t vf16(); struct class_146683b30 * ctor(void *a2); struct class_146683b30 * deleting_dtor(uint32_t a2); void * vf7(void *a2); void dtor(); void vf11(); void vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683b30) == 5136, "");
struct s_1402ba4e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba4e0_32) == 24, "");
struct s_1402ba4e0_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba4e0_33) == 68, "");
struct s_1402ba5a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[118];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[85];
    uint16_t f0xd4_16;
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba5a0_1) == 216, "");
struct s_1402baa20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[132];
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[265];
            uint8_t f0x1ae_8;
            uint8_t f0x1af_8;
            uint8_t _pad_0x1b0[28];
            uint32_t f0x1cc_32;
            uint8_t f0x1d0_8;
            uint8_t _pad_0x1d1[7];
            uint32_t f0x1d8_32;
            uint8_t f0x1dc_8;
            uint8_t _pad_0x1dd[3];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[456];
            uint64_t f0x1e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402baa20_32) == 488, "");
#define s_1402baa20_0 class_146683b30

struct class_146683b30;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14003ef50_0;
struct s_1402ba5a0_1;
struct s_1400485b0_0;
#define s_1402baa20_0 class_146683b30
struct class_146683b30;
struct s_1400016d0_33;

void sub_1402ba4e0(struct s_1402ba4e0_0 *a1, void *a2, void *a3);
void sub_1402ba570(struct s_1402ba570_0 *a1);
void sub_1402ba5a0(struct s_1402ba5a0_0 *a1, struct s_1402ba5a0_1 *a2, struct s_1402ba5a0_2 *a3);
void sub_1402ba850(void *a1, void *a2, void *a3);
int32_t sub_1402ba870(void *a1, uint32_t a2, float a3);
uint64_t sub_1402baa20(struct s_1402baa20_0 *a1, void *a2);
float sub_1402bac90(struct s_1402bac90_0 *a1);
void sub_1402bacd0(struct s_1402ba570_0 *a1);

#ifdef __cplusplus
}
#endif
