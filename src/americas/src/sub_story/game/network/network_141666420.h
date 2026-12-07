#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465351b0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall;
struct class_1465351b0_vtbl { FD_SLOTS_class_1465351b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465351b0_vtbl) == 96, "");
#define FD_FIELDS_class_1465351b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[2048]; \
            uint64_t f0x810_64; \
            uint8_t _pad_0x818[2048]; \
            uint32_t f0x1018_32; \
            uint32_t f0x101c_32; \
            uint8_t _pad_0x1020[16384]; \
            uint32_t f0x5020_32; \
            uint8_t _pad_0x5024[4]; \
            uint32_t f0x5028_32; \
            uint32_t f0x502c_32; \
            uint64_t f0x5030_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
            uint8_t _pad1_0x10[2052]; \
            uint32_t f0x814_32; \
            uint8_t _pad1_0x818[2048]; \
            uint64_t f0x1018_64; \
        }; \
    };
struct class_1465351b0 { union { struct class_1465351b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465351b0 
#ifdef __cplusplus
int32_t sub_14501d910(uint16_t a2); struct class_1465351b0 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465351b0) == 20536, "");

struct class_1465351b0;

extern const uint8_t g_1465351b0[];
extern uint32_t g_14929c120;
extern uint8_t g_14929c124[];
extern uint8_t g_14929c12c[];
extern uint32_t g_14929c130;
extern uint8_t g_14929c138[];
extern uint8_t g_14929c150[];
extern uint8_t g_14929c154[];
extern uint8_t g_14929c156[];
extern uint8_t g_14929c158[];
extern uint8_t g_14929c280[];
extern uint8_t g_14929c300[];
extern uint8_t g_14929c380[];
extern uint8_t g_14929c400[];
extern uint8_t g_14929c420[];

void sub_141666490(void);

#ifdef __cplusplus
}
#endif
