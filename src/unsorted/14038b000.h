#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/143755e20.h"
#define s_14038b000_0 s_140389320_0
#define s_14038b000_1 s_14023e6f0_38
#define s_14038b000_32 s_140049890_33
#define s_14038b000_34 s_140006c10_32

#define FD_SLOTS_class_1462084f8 \
    fn_t vf0;
struct class_1462084f8_vtbl { FD_SLOTS_class_1462084f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462084f8_vtbl) == 8, "");
#define FD_SLOTS_class_146501920 FD_SLOTS_class_146501880
struct class_146501920_vtbl { FD_SLOTS_class_146501920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146501920_vtbl) == 80, "");
#define FD_SLOTS_class_1467165d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1467165d0_vtbl { FD_SLOTS_class_1467165d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467165d0_vtbl) == 32, "");
#define FD_FIELDS_class_1462084f8 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1462084f8 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[4]; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1462084f8 { union { struct class_1462084f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462084f8 
#ifdef __cplusplus
struct class_1462084f8 * ctor_2(uint32_t a2); struct class_1462084f8 * vf0(uint32_t a2); uint64_t sub_14267e9b0(uint32_t a2); void ctor(); void sub_141f96390(uint8_t a2); void sub_141f963c0(uint32_t a2); void sub_14267ea60(uint32_t a2); void sub_145cbfd70(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462084f8) == 32, "");
#define FD_FIELDS_class_146501920 FD_FIELDS_class_146501880 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[1]; \
            uint8_t f0x2e_8; \
            uint8_t f0x2f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa[22]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint16_t f0x2c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xa[33]; \
            uint32_t f0x2b_32; \
        }; \
    };
struct class_146501920 { union { struct class_146501920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146501920 
#ifdef __cplusplus
int32_t vf7(struct class_146501920 *a2); int32_t vf8(uint8_t a2); int32_t vf9(); struct class_146501920 * ctor(uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7); struct class_146501920 * ctor_2(); struct class_146501920 * vf6(uint32_t a2); uint64_t vf3(uint8_t a2); void vf4(struct s_140008d40_0 *a2, uint8_t a3); void vf5(void *a2, uint32_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146501920) == 48, "");
#define FD_FIELDS_class_1467165d0 \
    uint64_t f0x8_64;
struct class_1467165d0 { union { struct class_1467165d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467165d0 
#ifdef __cplusplus
int8_t vf1(struct s_140003fc0_0 *a2); struct class_1467165d0 * ctor(); struct class_1467165d0 * ctor_2(uint32_t a2, uint64_t a3); struct class_1467165d0 * ctor_3(uint32_t a2, uint32_t a3, uint32_t a4); struct class_1467165d0 * ctor_4(uint32_t a2, uint32_t a3); struct class_1467165d0 * ctor_5(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1467165d0 * deleting_dtor(uint32_t a2); void sub_14375df50(uint128_t a2); void vf2(struct s_143756c90_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467165d0) == 16, "");
struct s_14038b000_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b000_3) == 40, "");
struct s_14038b000_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b000_33) == 36, "");

struct s_140389320_0;
struct s_14023e6f0_38;
struct s_14038b000_3;

extern const uint8_t g_1467165d0[];
extern uint32_t g_149dc6254;
extern uint64_t g_14a922f20;

void sub_14038b000(struct s_14038b000_0 *a1, struct s_14038b000_1 *a2, void *a3, struct s_14038b000_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
