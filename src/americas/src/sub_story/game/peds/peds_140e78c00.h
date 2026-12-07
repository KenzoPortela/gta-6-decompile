#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e78c00_32 s_140037f30_1
#define s_140e78c00_33 s_140037f30_1
#define s_140e78c00_34 s_140037f30_1
#define s_140e78c00_35 s_140037f30_1

#define FD_SLOTS_class_14654d438 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14654d438_vtbl { FD_SLOTS_class_14654d438 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d438_vtbl) == 16, "");
#define FD_SLOTS_class_14654d428 FD_SLOTS_class_14654d438
struct class_14654d428_vtbl { FD_SLOTS_class_14654d428 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d428_vtbl) == 16, "");
#define FD_SLOTS_class_14654d448 FD_SLOTS_class_14654d438
struct class_14654d448_vtbl { FD_SLOTS_class_14654d448 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d448_vtbl) == 16, "");
#define FD_FIELDS_class_14654d438 \
    union { uint64_t f0x8_64; struct class_14654d438 *f0x8_p; }; \
    uint8_t _pad_0x10[116]; \
    uint16_t f0x84_16; \
    uint8_t _pad_0x86[6]; \
    uint16_t f0x8c_16; \
    uint8_t _pad_0x8e[2]; \
    uint16_t f0x90_16; \
    uint8_t _pad_0x92[6]; \
    uint64_t f0x98_64;
struct class_14654d438 { union { struct class_14654d438_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d438 
#ifdef __cplusplus
struct class_14654d438 * ctor(struct s_1458f0e90_1 *a2); struct class_14654d438 * ctor_2(struct s_145db19d0_1 *a2); struct class_14654d438 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d438) == 160, "");
#define FD_FIELDS_class_14654d428 FD_FIELDS_class_14654d438
struct class_14654d428 { union { struct class_14654d428_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d428 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d428) == 160, "");
#define FD_FIELDS_class_14654d448 FD_FIELDS_class_14654d438
struct class_14654d448 { union { struct class_14654d448_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d448 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d448) == 160, "");

extern const uint8_t g_14654d428[];
extern const uint8_t g_14654d448[];
extern uint32_t g_149848104;
extern uint32_t g_14984813c;
extern uint8_t g_1498482c0[];
extern uint64_t g_149848808;
extern uint64_t g_149848828;
extern uint8_t g_149848830;
extern uint32_t g_149848834;
extern uint8_t g_149848838[];
extern uint64_t g_149848848;
extern uint8_t g_149848858[];
extern uint64_t g_149848868;

uint64_t sub_140e78c00(uint32_t a1);

#ifdef __cplusplus
}
#endif
