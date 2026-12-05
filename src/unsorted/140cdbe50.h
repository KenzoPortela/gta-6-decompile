#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdc0e0_32 s_14012eab0_0
#define s_140cdc0e0_0 s_14012eab0_32
#define s_140cdc0e0_33 s_1405791f0_35
#define s_140cdbeb0_32 s_140052c00_37
#define s_140cdc050_32 s_1401338a0_32
#define s_140cdc0e0_34 s_14000b5b0_33
#define s_140cdc280_32 s_1401338a0_32

struct s_140cdc050_33 {
    uint8_t _pad_0x0[392];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[11];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[8];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdc050_33) == 417, "");
struct s_140cdc280_33 {
    uint8_t _pad_0x0[524];
    uint8_t f0x20c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdc280_33) == 525, "");

struct s_14012eab0_32;

extern const uint8_t g_146759e30[];
extern uint32_t g_14926acb4;
extern uint32_t g_14926e7e4;
extern uint32_t g_14926e7e8;
extern uint32_t g_14926e7ec;
extern uint32_t g_14926e7f8;
extern uint16_t g_14926e7fc;
extern uint16_t g_14926e7fe;
extern uint16_t g_14926e800;
extern uint32_t g_14927f940;
extern uint32_t g_149282404;
extern uint8_t g_149283b50;
extern uint8_t g_14928e5f0;

void sub_140cdbe50(void);
void sub_140cdbeb0(void);
int32_t sub_140cdbfa0(uint32_t a1);
int32_t sub_140cdbfb0(void);
uint64_t sub_140cdc050(void);
int8_t sub_140cdc0e0(struct s_140cdc0e0_0 *a1);
__regs_t sub_140cdc1b0(uint64_t a1);
void sub_140cdc220(void);
void sub_140cdc240(void);
int32_t sub_140cdc260(void);
uint64_t sub_140cdc280(void);

#ifdef __cplusplus
}
#endif
