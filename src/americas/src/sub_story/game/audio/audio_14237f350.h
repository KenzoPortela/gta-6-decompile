#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#define s_14587b200_0 s_14173cb00_0

#define FD_SLOTS_class_1461c9550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461c9550_vtbl { FD_SLOTS_class_1461c9550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9550_vtbl) == 48, "");
#define FD_SLOTS_class_1461c9650 FD_SLOTS_class_1463a7d40
struct class_1461c9650_vtbl { FD_SLOTS_class_1461c9650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9650_vtbl) == 184, "");
#define FD_FIELDS_class_1461c9550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1461c9550 { union { struct class_1461c9550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9550 
#ifdef __cplusplus
struct class_1461c9550 * ctor(void *a2, uint8_t a3); struct class_1461c9550 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9550) == 16, "");
#define FD_FIELDS_class_1461c9650 FD_FIELDS_class_1463a7d40
struct class_1461c9650 { union { struct class_1461c9650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9650 
#ifdef __cplusplus
struct class_1461c9650 * ctor(); struct class_1461c9650 * ctor_2(void *a2, struct s_1400095e0_35 *a3); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9650) == 408, "");

struct class_1461c9550;
struct class_1461c9580;
struct class_1461c9650;
struct class_1461c9710;
struct class_1463a7d40;
struct class_14659e650;
struct s_141cc0ca0_0;
struct s_14173cb00_0;

extern const uint8_t g_1461c9650[];
extern const uint8_t g_1463a7d40[];
extern uint64_t g_146882e50;
extern uint64_t g_146883018;
extern uint8_t g_1468870d8[];
extern uint8_t g_1468870e8[];
extern uint8_t g_1468870ec[];
extern uint8_t g_1468870f8[];
extern uint8_t g_1468870fc[];
extern uint8_t g_146887100[];
extern uint8_t g_146887104[];
extern uint8_t g_146887110[];
extern uint8_t g_146887124[];
extern uint8_t g_146887128[];
extern uint8_t g_14688712c[];
extern uint8_t g_146887130[];
extern uint8_t g_146887134[];
extern uint8_t g_146887138[];
extern uint8_t g_14688713c[];
extern uint8_t g_146887140[];
extern uint8_t g_146887144[];
extern uint8_t g_146887148[];
extern uint8_t g_14688714c[];
extern uint8_t g_146887150[];
extern uint8_t g_146887154[];
extern uint8_t g_146887158[];
extern uint8_t g_14688715c[];
extern uint8_t g_146887160[];
extern uint8_t g_146887164[];
extern uint8_t g_146887168[];
extern uint8_t g_14688716c[];
extern uint8_t g_146887170[];
extern uint8_t g_146887174[];
extern uint8_t g_146887178[];
extern uint8_t g_14688717c[];
extern uint8_t g_146887180[];
extern uint8_t g_146887184[];
extern uint8_t g_146887188[];
extern uint8_t g_14688718c[];
extern uint8_t g_146887190[];
extern uint8_t g_146887194[];

uint64_t sub_14237f350(uint64_t a1, uint32_t a2);
uint64_t sub_14237f370(uint64_t a1, uint32_t a2);
uint64_t sub_14237f390(uint64_t a1, uint32_t a2);
uint64_t sub_14237f3b0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f3d0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f3f0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f410(uint64_t a1, uint32_t a2);
uint64_t sub_14237f430(uint64_t a1, uint32_t a2);
struct class_1461c9710 *sub_14237f450(void);
void sub_14237f480(uint64_t a1, struct class_1461c9710 *a2);
uint64_t sub_14237f490(uint64_t a1, uint32_t a2);
uint64_t sub_14237f4b0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f4d0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f4f0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f510(uint64_t a1, uint32_t a2);
uint64_t sub_14237f530(uint64_t a1, uint32_t a2);
uint64_t sub_14237f550(uint64_t a1, uint32_t a2);
uint64_t sub_14237f570(uint64_t a1, uint32_t a2);
uint64_t sub_14237f590(uint64_t a1, uint32_t a2);
uint64_t sub_14237f5b0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f5d0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f5f0(uint64_t a1, uint32_t a2);
struct class_1461c9650 *sub_14237f6b0(void);
void sub_14237f6e0(uint64_t a1, struct class_1461c9650 *a2);
uint64_t sub_14237f730(uint64_t a1, uint32_t a2);
uint64_t sub_14237f750(uint64_t a1, uint32_t a2);
uint64_t sub_14237f770(uint64_t a1, uint32_t a2);
struct class_1461c9580 *sub_14237f790(void);
void sub_14237f7c0(uint64_t a1, struct class_1461c9580 *a2);
uint64_t sub_14237f820(uint64_t a1, uint32_t a2);
uint64_t sub_14237f840(uint64_t a1, uint32_t a2);
uint64_t sub_14237f860(uint64_t a1, uint32_t a2);
uint64_t sub_14237f880(uint64_t a1, uint32_t a2);
uint64_t sub_14237f8a0(uint64_t a1, uint32_t a2);
uint64_t sub_14237f8c0(uint64_t a1, uint32_t a2);
struct class_1463a7d40 *sub_14237f8e0(void);
void sub_14237f910(uint64_t a1, struct class_1463a7d40 *a2);
struct class_14659e650 *sub_14237f980(void);
struct s_14587b200_0 *sub_14237f990(void);
void sub_14237f9c0(uint64_t a1, struct s_14587b200_0 *a2);
void sub_14237f9d0(uint64_t a1, void *a2);
uint64_t sub_14237fa00(uint64_t a1, uint32_t a2);
struct class_1461c9550 *sub_14237fa20(void);
void sub_14237fa50(uint64_t a1, struct class_1461c9550 *a2);
uint64_t sub_14237fa60(uint64_t a1, uint32_t a2);
uint64_t sub_14237fa80(uint64_t a1, uint32_t a2);
uint64_t sub_14237faa0(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_14237fac0(void);
struct s_141cc0ca0_0 *sub_14237fad0(void);
void sub_14237fb00(uint64_t a1, struct s_141cc0ca0_0 *a2);
uint64_t sub_14237fb10(uint64_t a1, void *a2);
uint64_t sub_14237fb20(uint64_t a1, uint32_t a2);
uint64_t sub_14237fb40(uint64_t a1, uint32_t a2);
uint64_t sub_14237fb60(uint64_t a1, uint32_t a2);
uint64_t sub_14237fb80(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
