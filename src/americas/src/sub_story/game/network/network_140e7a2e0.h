#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e7a2e0_32 s_140007b80_0
#define s_140e7a2e0_34 s_140007b80_0
#define s_140e7a2e0_36 s_140007b80_0
#define s_140e7a2e0_38 s_140268300_33
#define s_140e7a2e0_39 s_140007b80_0
#define s_140e7a2e0_41 s_140007b80_0
#define s_140e7a2e0_43 s_140007b80_0
#define s_140e7a2e0_45 s_140007b80_0
#define s_140e7a2e0_47 s_140007b80_0

#define FD_SLOTS_class_14655d4c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655d4c0_vtbl { FD_SLOTS_class_14655d4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4c0_vtbl) == 16, "");
#define FD_SLOTS_class_14655d4d0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655d4d0_vtbl { FD_SLOTS_class_14655d4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4d0_vtbl) == 16, "");
#define FD_SLOTS_class_14655d4e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655d4e0_vtbl { FD_SLOTS_class_14655d4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4e0_vtbl) == 16, "");
#define FD_SLOTS_class_14655d4f0 FD_SLOTS_class_14655d4c0
struct class_14655d4f0_vtbl { FD_SLOTS_class_14655d4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4f0_vtbl) == 16, "");
#define FD_SLOTS_class_14655d500 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655d500_vtbl { FD_SLOTS_class_14655d500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d500_vtbl) == 16, "");
#define FD_FIELDS_class_14655d4c0 \
    uint64_t f0x8_64;
struct class_14655d4c0 { union { struct class_14655d4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d4c0 
#ifdef __cplusplus
struct class_14655d4c0 * ctor(void *a2); struct class_14655d4c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4c0) == 16, "");
#define FD_FIELDS_class_14655d4d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_14655d4d0 { union { struct class_14655d4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d4d0 
#ifdef __cplusplus
struct class_14655d4d0 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4d0) == 13, "");
#define FD_FIELDS_class_14655d4e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_14655d4e0 { union { struct class_14655d4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d4e0 
#ifdef __cplusplus
struct class_14655d4e0 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4e0) == 13, "");
#define FD_FIELDS_class_14655d4f0 FD_FIELDS_class_14655d4c0 \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_14655d4f0 { union { struct class_14655d4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d4f0 
#ifdef __cplusplus
struct class_14655d4f0 * ctor(uint32_t a2, uint8_t a3, void *a4); struct class_14655d4f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d4f0) == 21, "");
#define FD_FIELDS_class_14655d500 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_14655d500 { union { struct class_14655d500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d500 
#ifdef __cplusplus
struct class_14655d500 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d500) == 13, "");
struct s_140e7a2e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_0) == 21, "");
struct s_140e7a2e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_33) == 24, "");
struct s_140e7a2e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_35) == 24, "");
struct s_140e7a2e0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_37) == 24, "");
struct s_140e7a2e0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_40) == 24, "");
struct s_140e7a2e0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_42) == 24, "");
struct s_140e7a2e0_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_44) == 24, "");
struct s_140e7a2e0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_46) == 24, "");
struct s_140e7a2e0_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a2e0_48) == 24, "");

struct s_140e7a2e0_0;

extern const uint8_t g_14655d4d0[];
extern const uint8_t g_14655d4e0[];
extern const uint8_t g_14655d500[];
extern uint32_t g_1498f863c;
extern uint64_t g_1498f8640;
extern uint64_t g_1498f8670;
extern uint32_t g_1498f870c;
extern uint32_t g_1498f8744;
extern uint32_t g_1498f877c;
extern uint32_t g_1498f87b4;

uint64_t sub_140e7a2e0(struct s_140e7a2e0_0 *a1);

#ifdef __cplusplus
}
#endif
