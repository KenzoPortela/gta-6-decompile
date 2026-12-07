#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#define s_141db1b50_32 s_14003afa0_32
#define s_141db1cd0_32 s_140094bc0_1

#define FD_SLOTS_class_1463cda80 \
    fn_t vf0_deleting_dtor;
struct class_1463cda80_vtbl { FD_SLOTS_class_1463cda80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cda80_vtbl) == 8, "");
#define FD_SLOTS_class_1463ce760 FD_SLOTS_class_146709eb0
struct class_1463ce760_vtbl { FD_SLOTS_class_1463ce760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce760_vtbl) == 32, "");
#define FD_SLOTS_class_1463ce780 FD_SLOTS_class_146709eb0
struct class_1463ce780_vtbl { FD_SLOTS_class_1463ce780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce780_vtbl) == 32, "");
#define FD_FIELDS_class_1463cda80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[408]; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64;  \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[4]; \
            uint16_t f0x1e8_16; \
            uint16_t f0x1ea_16; \
            uint16_t f0x1ec_16; \
            uint16_t f0x1ee_16; \
            uint8_t _pad_0x1f0[32]; \
            uint64_t f0x210_64;  \
            uint8_t _pad_0x218[24]; \
            uint64_t f0x230_64;  \
            uint64_t f0x238_64;  \
            uint8_t _pad_0x240[40]; \
            uint64_t f0x268_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[474]; \
            uint16_t f0x1e2_16; \
        }; \
    };
struct class_1463cda80 { union { struct class_1463cda80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cda80 
#ifdef __cplusplus
struct class_1463cda80 * ctor(); struct class_1463cda80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cda80) == 624, "");
#define FD_FIELDS_class_1463ce760 FD_FIELDS_class_146709eb0 \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463ce760 { union { struct class_1463ce760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce760 
#ifdef __cplusplus
struct class_1463ce760 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce760) == 32, "");
#define FD_FIELDS_class_1463ce780 FD_FIELDS_class_146709eb0 \
    uint8_t _pad_0x15[3];
struct class_1463ce780 { union { struct class_1463ce780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce780 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce780) == 24, "");
struct s_141db1b50_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db1b50_33) == 16, "");

extern const uint8_t g_1463ce760[];
extern const uint8_t g_1463ce780[];
extern uint64_t g_1480028d0;
extern uint64_t g_148003010;
extern uint64_t g_14ab83dc0;
extern uint64_t g_14ab83dd0;
extern uint64_t g_14abba398;

void sub_141db1b50(uint32_t a1);
void sub_141db1cd0(void);

#ifdef __cplusplus
}
#endif
